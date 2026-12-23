/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009d0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x051_grap_list_1009d0d0.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"

uint32_t recv_0x051_grap_list(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;

    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au)));
    *out_eax = arg3 + 4u;
    *out_edx = in_edx;
    t2 = (ZoneSetUp_do_npc_table_set_name_display_mode(XI_CAST(unsigned char *, t1), t1, arg3 + 4u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | 1u;
    return 0u;
}
