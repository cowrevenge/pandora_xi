/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265660 */
#define XI_TYPED
#include "CMemAllocator_ReallyFree_10265660.h"

uintptr_t CMemAllocator_ReallyFree(uint32_t pnx_entry, struct o_10265660_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10265660_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10265660_7 *t1;
    uint32_t t2;
    struct o_1002dc10_v2434 *t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10265660_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265663;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10265660_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026566a;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10265660_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265680;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10265660_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026568e;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10265660_7 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102656a3;
        default:
            break;
    }
    edx = in_edx;
L_10265663:;
E_10265663:;
    if (self->f_28 == 0)
    {
        ecx = (uintptr_t)self->f_28;
        goto L_10265680;
    }
    ecx = (uintptr_t)self->f_28;
E_1026566a:;
    t1 = ((struct o_10265660_v21 *)ecx)->f_1c;
    t2 = self->f_2c;
    self->f_28 = t1;
    self->f_2c = (uint32_t)(t2 - 1u);
    *out_edx = (uintptr_t)((struct o_10265660_v21 *)ecx)->f_0;
    t3 = ((struct o_10265660_v21 *)ecx)->f_0;
    XI_CALL_AT(-4, (uintptr_t)t3->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10265660_v21 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t4 = (*out_edx);
    edx = t4;
    goto L_10265663;
L_10265680:;
E_10265680:;
    t5 = self->f_60;
    self->f_3c = 0u;
    if (t5 != 0u)
    {
        eax = t5;
    E_1026568e:;
        XI_CALL_AT(-4, (uintptr_t)g_1032922c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x8000u);
        self->f_60 = 0u;
    }
E_102656a3:;
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_ReallyFree(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CMemAllocator_ReallyFree(((a0) == 0x10265663u ? 1u : (a0) == 0x1026566au ? 2u : (a0) == 0x10265680u ? 3u : (a0) == 0x1026568eu ? 4u : (a0) == 0x102656a3u ? 5u : 0u), (struct o_10265660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10265660_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
