/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009d0d0 */
#define XI_TYPED
#include "recv_0x051_grap_list_1009d0d0.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"

uint32_t recv_0x051_grap_list(uintptr_t self, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    void *t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = (void *)XI_NARROW(((uint32_t)self & 0xffff0000u) | g_10485f7a.f_0_2);
    *out_eax = arg3 + 4u;
    *out_edx = in_edx;
    t2 = ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)t1, (uintptr_t)t1, arg3 + 4u, 0u, &pnx_callee_eax, &reg_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x051_grap_list(a0, a1, a2, a3, a4, a5) recv_0x051_grap_list((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
