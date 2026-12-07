#include "gmuos.h"

static char hex_buffer[9];
static const char hex_digits[] = "0123456789ABCDEF";

static void print_hex(gmu_u32 value)
{
    int i;

    for (i = 0; i < 8; i++) {
        hex_buffer[i] = hex_digits[(value >> (28 - i * 4)) & 0xF];
    }

    hex_buffer[8] = '\0';
    gmu_print(hex_buffer);
}

__attribute__((used, noinline))
void gmu_main(void)
{
    gmu_clear();

    gmu_print("================================");
    gmu_newline();
    gmu_print("       GMU OS SYSTEM INFO");
    gmu_newline();
    gmu_print("================================");
    gmu_newline();

    gmu_print("API Version    : ");
    print_hex(gmu_get_api_version());
    gmu_newline();

    gmu_print("Boot Device    : ");
    print_hex(gmu_get_boot_device());
    gmu_newline();

    gmu_print("Memory Size    : ");
    print_hex(gmu_get_memory_size());
    gmu_newline();

    gmu_print("Video Mode     : ");
    print_hex(gmu_get_video_mode());
    gmu_newline();

    gmu_print("Uptime         : ");
    print_hex(gmu_get_uptime());
    gmu_newline();

    gmu_print("Hardware Flags : ");
    print_hex(gmu_bios_hardware_flags());
    gmu_newline();

    gmu_newline();
    gmu_print("Press any key to continue...");
    gmu_wait_key();
}

GMU_C_ENTRY(gmu_main)
