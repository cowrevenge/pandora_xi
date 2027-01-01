/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a930 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnDrawCalc_1014a930.h"
#include "YkWndList_GetCurPos_101f7100.h"

/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
uintptr_t MeritConfirmMenuSubA_OnDrawCalc(uint32_t pnx_entry, struct o_1014a930_1 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_edi, struct o_1014a930_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a948;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1014a95b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1014a975;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a983;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a991;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9a1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9a7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9ac;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9b2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9b8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9bc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014a930_19 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014a9c0;
        default:
            break;
    }
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)self->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_edx);
    t2 = self->f_8;
    self->f_46 = (uint8_t)((uint8_t)arg1);
    if (t2 == 0)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
    E_1014a948:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = self->f_20;
        t4 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        t5 = (*out_edx);
        if (((int32_t)t4) < ((int16_t)t3))
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = ((uint32_t)in_edi & 0xffff0000u) | t3;
        E_1014a95b:;
            t6 = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - self->f_1e));
            *out_ebx = arg1;
            t7 = CTkMenuCtrlData_SetCursol(-24, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), t6, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t8 = self->f_8;
            self->f_24 = (uint16_t)((struct o_1014a930_v61 *)t8)->f_4c;
            edx = t8;
        }
    E_1014a975:;
        if (((struct o_1014a930_v61 *)self->f_8)->f_88 == 0)
        {
            eax = ((struct o_1014a930_v61 *)self->f_8)->f_88;
        }
        else
        {
            eax = ((struct o_1014a930_v61 *)self->f_8)->f_88;
        E_1014a983:;
            t9 = (uint32_t)((int16_t)self->f_20);
            ((struct o_1014a930_v102 *)eax)->f_10 = t9;
            t10 = (uint32_t)((int16_t)self->f_1e);
            ((struct o_1014a930_v102 *)eax)->f_14 = t10;
            edx = t9;
        }
    }
E_1014a991:;
    if (((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52 == 0xbu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    E_1014a9a1:;
        if (((uint16_t)eax) != 0xcu)
        {
        E_1014a9a7:;
            if (((int16_t)eax) < 0)
            {
                goto L_1014a9b2;
            }
        E_1014a9ac:;
            if (((int16_t)eax) <= ((int16_t)self->f_20))
            {
                goto L_1014a9c0;
            }
        L_1014a9b2:;
        E_1014a9b2:;
            if (((struct o_101252c0_0 *)ecx)->f_4d == 2u)
            {
            E_1014a9b8:;
                if (((uint8_t)arg1) != 0u)
                {
                E_1014a9bc:;
                    ((struct o_1013e880_v231 *)ecx)->f_4c = (uint8_t)0u;
                }
            }
        }
    }
L_1014a9c0:;
E_1014a9c0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_SetCursol
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) MeritConfirmMenuSubA_OnDrawCalc(((a0) == 0x1014a948u ? 1u : (a0) == 0x1014a95bu ? 2u : (a0) == 0x1014a975u ? 3u : (a0) == 0x1014a983u ? 4u : (a0) == 0x1014a991u ? 5u : (a0) == 0x1014a9a1u ? 6u : (a0) == 0x1014a9a7u ? 7u : (a0) == 0x1014a9acu ? 8u : (a0) == 0x1014a9b2u ? 9u : (a0) == 0x1014a9b8u ? 10u : (a0) == 0x1014a9bcu ? 11u : (a0) == 0x1014a9c0u ? 12u : 0u), (struct o_1014a930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_1014a930_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
