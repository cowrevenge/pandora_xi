/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060ac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv_10060ac0.h"

uint32_t OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10060aca;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10060ac0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10060ad1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10060ac0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_10060ad9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10060ac0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_10060ae0;
        default:
            break;
    }
    if (self == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10060aca:;
        *out_eax = ((struct o_n21896 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(52, 104)))->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_n21896 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(52, 104)))->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)(*(uintptr_t *)((unsigned char *)t1 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)(self - 0x34u), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_10060ad1:;
    if ((*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x44, 0x88))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x44, 0x88)));
    E_10060ad9:;
        *out_eax = eax;
        *out_edx = ((struct o_10060ac0_8 *)ecx)->a_0[0].f_0_4;
        t4 = ((struct o_10060ac0_8 *)ecx)->a_0[0].f_0_4;
        t5 = XI_CALL_AT(0, (uintptr_t)(*(uintptr_t *)((unsigned char *)t4 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10060ac0_8 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10060ae0:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) OnDeleteCaster__Q215YmSchedulerTask39IdleAfterImageTask_2748ymschdecript_cppFv(((a0) == 0x10060acau ? 1u : (a0) == 0x10060ad1u ? 2u : (a0) == 0x10060ad9u ? 3u : (a0) == 0x10060ae0u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
