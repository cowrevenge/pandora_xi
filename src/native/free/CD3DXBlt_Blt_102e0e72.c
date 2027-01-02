/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e0e72 */
#define XI_TYPED
#include "CD3DXBlt_Blt_102e0e72.h"
#include "CD3DXBlt_BltBox3D_102dfa27.h"
#include "CD3DXBlt_BltCopy_102df10d.h"
#include "CD3DXBlt_BltLinear2D_102dffb9.h"
#include "CD3DXBlt_BltLinear3D_102e039f.h"
#include "CD3DXBlt_BltNone_102df1fe.h"
#include "CD3DXBlt_BltPoint_102df400.h"
#include "CD3DXBlt_BltSame_102defd5.h"
#include "CD3DXBlt_BltTriangle2D_102e0ad0.h"
#include "CD3DXBlt_BltTriangle3D_102dd932.h"
#include "CD3DXCodec_ConvertFrom_102e22af.h"
#include "CD3DXCodec_Create_102e690b.h"

uintptr_t CD3DXBlt_Blt(struct o_102e0e72_0 *self, struct o_102e0e72_1 *arg1, struct o_101245d0_1 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102e0e72_v27 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_4 = 0;
    self->f_0 = 0;
    self->f_8 = arg3;
    if (((uint16_t)arg3) == 0u)
    {
        goto L_102e0f83;
    }
    if (((uint16_t)arg3) > 5u)
    {
        goto L_102e0f83;
    }
    if (((uint32_t)arg3 & 0xfff00000u) != 0u)
    {
        goto L_102e0f83;
    }
    arg1->f_40 = (uint32_t)((uint32_t)arg3 & 0x80000u);
    *out_eax = (uint32_t)arg3 & 0x80000u;
    *out_edx = in_edx;
    t1 = ((struct o_102e0e72_v27 *)(XI_AT(-16) CD3DXCodec_Create(0u, reg_ebp, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, in_zf, reg_edi, reg_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    self->f_4 = t1;
    if (t1 == 0)
    {
        edx = t2;
        goto L_102e0f59;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uintptr_t)(XI_AT(-16) CD3DXCodec_Create(0u, reg_ebp, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, in_zf, reg_edi, reg_esi, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    self->f_0 = (struct o_102e0e72_t3 *)t3;
    if (t3 == 0)
    {
        edx = t4;
        goto L_102e0f59;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-16) CD3DXCodec_ConvertFrom(0u, (struct o_102e22af_1 *)((struct o_102df10d_1 *)(*out_ecx)), (struct o_102e22af_2 *)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, (struct o_102e22af_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        edx = t6;
        ebx = t5;
        goto L_102e0f5e;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-12) CD3DXBlt_BltSame(0u, (struct o_102defd5_1 *)self, in_af, in_cf, in_df, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_102defd5_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    if (((int32_t)t7) >= 0)
    {
        edx = t8;
        goto L_102e0f55;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-12) CD3DXBlt_BltCopy(0u, ((struct o_102df10d_1 *)(*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, (struct o_102df10d_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t10;
        goto L_102e0f55;
    }
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-12) CD3DXBlt_BltNone(0u, (*out_ecx), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    if (((int32_t)t11) >= 0)
    {
        edx = t12;
        goto L_102e0f55;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-12) CD3DXBlt_BltPoint(0u, (struct o_102df400_1 *)((struct o_102e0e72_v161 *)(*out_ecx)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, (struct o_102df400_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        edx = t14;
        goto L_102e0f55;
    }
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    t15 = XI_CALL_AT(-8, (uintptr_t)c_102df604, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    if (((int32_t)t15) >= 0)
    {
        edx = t16;
        goto L_102e0f55;
    }
    eax = t15;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-12) CD3DXBlt_BltBox3D(0u, (struct o_102dfa27_1 *)((struct o_102e0e72_v194 *)(*out_ecx)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, (struct o_102dfa27_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    if (((int32_t)t17) >= 0)
    {
        edx = t18;
        goto L_102e0f55;
    }
    eax = t17;
    edx = t18;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-12) CD3DXBlt_BltLinear2D(0u, (struct o_102dffb9_1 *)(*out_ecx), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, (struct o_10003710_t3 *)reg_edi, (struct o_102dffb9_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    if (((int32_t)t19) >= 0)
    {
        edx = t20;
        goto L_102e0f55;
    }
    eax = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_AT(-12) CD3DXBlt_BltLinear3D(0u, (struct o_102e039f_1 *)(*out_ecx), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, (struct o_10003710_t3 *)reg_ebx, reg_edi, (struct o_102e039f_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_edx);
    if (((int32_t)t21) >= 0)
    {
        edx = t22;
        goto L_102e0f55;
    }
    eax = t21;
    edx = t22;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-12) CD3DXBlt_BltTriangle2D(0u, (*out_ecx), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    if (((int32_t)t23) >= 0)
    {
        edx = t24;
        goto L_102e0f55;
    }
    eax = t23;
    edx = t24;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-12) CD3DXBlt_BltTriangle3D(0u, (*out_ecx), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    if (((int32_t)t25) < 0)
    {
        edx = t26;
        goto L_102e0f59;
    }
    edx = t26;
L_102e0f55:;
    ebx = 0u;
L_102e0f5e:;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102e0e72_v27 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e0e72_v27 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        self->f_4 = 0;
        edx = t27;
    }
    if (self->f_0 != 0)
    {
        ecx = (uintptr_t)self->f_0;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102e0e72_t3 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e0e72_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t28 = (*out_edx);
        self->f_0 = 0;
        edx = t28;
    }
    eax = ebx;
L_102e0f88:;
    *out_edx = edx;
    return eax;
L_102e0f59:;
    ebx = 0x80004005u;
    goto L_102e0f5e;
L_102e0f83:;
    eax = 0x8876086cu;
    edx = in_edx;
    goto L_102e0f88;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_Blt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a16) CD3DXBlt_Blt((struct o_102e0e72_0 *)(uintptr_t)(a0), (struct o_102e0e72_1 *)(uintptr_t)(a1), (struct o_101245d0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
