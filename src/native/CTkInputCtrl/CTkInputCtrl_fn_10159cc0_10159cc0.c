/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159cc0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159cc0_10159cc0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"

uintptr_t CTkInputCtrl_fn_10159cc0(uint32_t pnx_entry, struct o_10159cc0_1 *self, struct o_10159cc0_2 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, struct o_10083b40_v384 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d15;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100277c0_0 *t10;
    uintptr_t t11;
    struct o_10014390_v530 *t13;
    uintptr_t t14;
    struct o_10159cc0_12 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10014390_v530 *t6;
    struct o_10014390_v713 *t7;
    struct o_10014390_v530 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10159ce2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10159ce9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10159cf3;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10159cf8;
        default:
            break;
    }
    *(uint32_t *)&arg1->f_0 = 0u;
    *(uint32_t *)&arg1->f_4 = 0u;
    *(uint32_t *)&arg1->f_8 = 0u;
    arg1->f_c = 0x3f800000u;
    *out_edx = 0u;
    t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t2 = ((struct o_10159cc0_12 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != t3)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        edi = t1;
        goto L_10159ce9;
    }
    eax = t1;
E_10159ce2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10159ce9:;
E_10159ce9:;
    *out_edx = edx;
    t4 = (CTkInputCtrl_fn_10159c80((struct o_10159c80_0 *)((struct o_10159cc0_12 *)ecx), (uintptr_t)arg1, eax, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_10159cf8;
    }
    eax = t4;
E_10159cf3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10159cf8:;
E_10159cf8:;
    *out_eax = (uintptr_t)((struct o_10083b40_1 *)edi)->f_0;
    t6 = ((struct o_10083b40_1 *)edi)->f_0;
    t7 = (struct o_10014390_v713 *)((struct o_10014390_v713 *)(XI_CALL_AT(-8, (uintptr_t)t6->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10083b40_1 *)edi), (uintptr_t)0u, 0u)));
    d8 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)t7->f_0));
    arg1->f_0 = (float)((float)d8);
    *out_edx = (uintptr_t)((struct o_10083b40_1 *)edi)->f_0;
    t9 = ((struct o_10083b40_1 *)edi)->f_0;
    t10 = (struct o_100277c0_0 *)((struct o_100277c0_0 *)(XI_CALL_AT(-8, (uintptr_t)t9->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10083b40_1 *)edi), (uintptr_t)0u, 0u)));
    t11 = (*out_edx);
    d12 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)t10->f_4));
    arg1->f_4 = (float)((float)d12);
    *out_eax = (uintptr_t)((struct o_10083b40_1 *)edi)->f_0;
    t13 = ((struct o_10083b40_1 *)edi)->f_0;
    t14 = XI_CALL_AT(-8, (uintptr_t)t13->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10083b40_1 *)edi), (uintptr_t)0u, 0u);
    d15 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_1000be50_v31 *)t14)->f_8));
    arg1->f_8 = (float)((float)d15);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159cc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkInputCtrl_fn_10159cc0(((a0) == 0x10159ce2u ? 1u : (a0) == 0x10159ce9u ? 2u : (a0) == 0x10159cf3u ? 3u : (a0) == 0x10159cf8u ? 4u : 0u), (struct o_10159cc0_1 *)(uintptr_t)(a1), (struct o_10159cc0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10083b40_v384 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
