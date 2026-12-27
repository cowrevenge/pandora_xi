/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102164c0 */
#define XI_TYPED
#include "game_forward_indirect_t_step_sys_get_frame_delta_clamped_102164c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "sqKBSearchSetKeyWordCheck_10310a26.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t game_forward_indirect_t_step_sys_get_frame_delta_clamped(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    void *l_4;
#endif
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    void *t2;
    uint32_t t3;
    uint32_t t6;
    void *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            self = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102164db;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            self = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102164e4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            self = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102164e9;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            self = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102164ed;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            self = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102164f1;
        default:
            break;
    }
E_102164c0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, d4 * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)t6) <= 0)
    {
        goto L_102164ed;
    }
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
    esi = 0u;
    edi = t6;
L_102164db:;
E_102164db:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t9 = (sqKBSearchSetKeyWordCheck(((void *)(*out_ecx)), edx), 0u);
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        goto L_102164f1;
    }
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_102164e4:;
    if (((int32_t)(esi + 1u)) < ((int32_t)edi))
    {
        esi = esi + 1u;
        goto L_102164db;
    }
E_102164e9:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax;
L_102164ed:;
E_102164ed:;
    eax = (uintptr_t)self;
L_102164f1:;
E_102164f1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_forward_indirect_t_step_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) game_forward_indirect_t_step_sys_get_frame_delta_clamped(((a0) == 0x102164dbu ? 1u : (a0) == 0x102164e4u ? 2u : (a0) == 0x102164e9u ? 3u : (a0) == 0x102164edu ? 4u : (a0) == 0x102164f1u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
