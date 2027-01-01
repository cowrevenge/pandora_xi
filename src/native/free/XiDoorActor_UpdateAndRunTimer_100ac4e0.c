/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac4e0 */
#define XI_TYPED
#include "XiDoorActor_UpdateAndRunTimer_100ac4e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: OnMove_14XiControlActorFv_native */
#ifdef XI_JUDGE32
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#ifdef XI_STACK
#define OnMove_14XiControlActorFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(OnMove_14XiControlActorFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define OnMove_14XiControlActorFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(OnMove_14XiControlActorFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t OnMove_14XiControlActorFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define OnMove_14XiControlActorFv_native(sp, ...) (OnMove_14XiControlActorFv_native)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t XiDoorActor_UpdateAndRunTimer(uint32_t pnx_entry, struct o_100ac4e0_1 *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebx, struct o_100ac4e0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    double d13;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ac55d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ac57b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ac585;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ac587;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ac591;
        default:
            break;
    }
    t1 = OnMove_14XiControlActorFv_native(-12, 0x0u, (uintptr_t)self, in_eax, (uint32_t)(*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_edi, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = self->f_d4;
    self->f_5c4 = t2;
    t3 = self->f_d8;
    self->f_5c8 = t3;
    t4 = self->f_dc;
    self->f_5cc = t4;
    self->f_5d0 = 0x3f800000u;
    t5 = self->f_e4;
    self->f_5d4 = t5;
    t6 = self->f_e8;
    self->f_5d8 = t6;
    t7 = self->f_ec;
    self->f_5dc = t7;
    t8 = self->f_b2;
    self->f_5e0 = 0x3f800000u;
    t9 = self->f_87c;
    self->f_b2 = (uint8_t)(t8 & 0xfeu);
    if (((int32_t)t9) <= 0)
    {
        eax = t9;
        edx = t6;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    }
    else
    {
        eax = t9;
        ecx = (((uint32_t)t7 | t8) & 0xffffff00u) | (t8 & 0xfeu);
        edx = t6;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    E_100ac55d:;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        d13 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t12;
        xi_fpush(pnx_st, pnx_top, d13);
        t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t15 = (uint32_t)(*out_edx);
        t16 = (uint32_t)self->f_87c - t14;
        self->f_87c = t16;
        if (((int32_t)t16) > 0)
        {
            eax = t16;
            edx = t15;
        }
        else
        {
            ecx = t16;
            edx = t15;
        E_100ac57b:;
            if (self->f_880 == 0)
            {
                eax = self->f_880;
            }
            else
            {
                eax = self->f_880;
            E_100ac585:;
                *out_eax = eax;
                *out_edx = (uint32_t)edx;
                t17 = XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                t18 = (uint32_t)(*out_edx);
                eax = t17;
                edx = t18;
            }
        E_100ac587:;
            self->f_880 = 0u;
        }
    }
E_100ac591:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef OnMove_14XiControlActorFv_native
#undef free_ftol_10311c6c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_UpdateAndRunTimer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) XiDoorActor_UpdateAndRunTimer(((a0) == 0x100ac55du ? 1u : (a0) == 0x100ac57bu ? 2u : (a0) == 0x100ac585u ? 3u : (a0) == 0x100ac587u ? 4u : (a0) == 0x100ac591u ? 5u : 0u), (struct o_100ac4e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_100ac4e0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
