/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060450 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450_10060450.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450(uint32_t pnx_entry, struct o_10060450_1 *self, uint32_t arg1, uint32_t in_esi, struct o_10060450_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    double d3;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10060462;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1006046c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10060498;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100604a1;
        default:
            break;
    }
    self->f_0 = (struct o_10037730_v6 *)c_1032b8e8;
    if (g_1047bf20 == (uintptr_t)self)
    {
    E_10060462:;
        g_1047bf20 = 0u;
    }
E_1006046c:;
    t1 = *(uint32_t *)&self->f_3c;
    *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_32c_4 = (uint32_t)t1;
    t2 = g_104568fc;
    d3 = (double)self->f_4c;
    ((struct o_10001520_v99 *)t2)->f_330 = (float)((float)d3);
    *out_eax = t1;
    {
        *out_edx = t2;
        t4 = (XI_AT(-8) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10060498:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
        t7 = (*out_edx);
        edx = t7;
    }
E_100604a1:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) free_dt__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060450(((a0) == 0x10060462u ? 1u : (a0) == 0x1006046cu ? 2u : (a0) == 0x10060498u ? 3u : (a0) == 0x100604a1u ? 4u : 0u), (struct o_10060450_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10060450_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
