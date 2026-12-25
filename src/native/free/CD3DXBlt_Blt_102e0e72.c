/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e0e72.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t CD3DXBlt_Blt(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(arg3));
    if ((uint16_t)arg3 == 0u) goto L_102e0f83;
    if ((uint16_t)arg3 > 5u) goto L_102e0f83;
    if ((arg3 & 0xfff00000u) != 0u) goto L_102e0f83;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(arg3 & 0x80000u));
    *out_eax = arg3 & 0x80000u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CD3DXCodec_Create(0u, arg1, in_edi, edx, in_esi, in_fs_base, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), arg1, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        edx = t2;
        goto L_102e0f59;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = CD3DXCodec_Create(0u, arg2, in_edi, edx, in_esi, in_fs_base, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), arg2, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t3));
    if (t3 == 0u)
    {
        edx = t4;
        goto L_102e0f59;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CD3DXCodec_ConvertFrom(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if ((int32_t)t5 < 0)
    {
        edx = t6;
        ebx = t5;
        goto L_102e0f5e;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)(CD3DXBlt_BltSame(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_edx);
    if ((int32_t)t7 >= 0)
    {
        edx = t8;
        goto L_102e0f55;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = CD3DXBlt_BltCopy(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        edx = t10;
        goto L_102e0f55;
    }
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = CD3DXBlt_BltNone(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if ((int32_t)t11 >= 0)
    {
        edx = t12;
        goto L_102e0f55;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = CD3DXBlt_BltPoint(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if ((int32_t)t13 >= 0)
    {
        edx = t14;
        goto L_102e0f55;
    }
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = pnx_gcall_at(pnx_esp, 0x102df604u, 0x0u, 0u, 0u, 0u, 0u);
    t16 = (*out_edx);
    if ((int32_t)t15 >= 0)
    {
        edx = t16;
        goto L_102e0f55;
    }
    eax = t15;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = CD3DXBlt_BltBox3D(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    if ((int32_t)t17 >= 0)
    {
        edx = t18;
        goto L_102e0f55;
    }
    eax = t17;
    edx = t18;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = CD3DXBlt_BltLinear2D(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if ((int32_t)t19 >= 0)
    {
        edx = t20;
        goto L_102e0f55;
    }
    eax = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t21 = CD3DXBlt_BltLinear3D(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    if ((int32_t)t21 >= 0)
    {
        edx = t22;
        goto L_102e0f55;
    }
    eax = t21;
    edx = t22;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t23 = CD3DXBlt_BltTriangle2D(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    if ((int32_t)t23 >= 0)
    {
        edx = t24;
        goto L_102e0f55;
    }
    eax = t23;
    edx = t24;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t25 = CD3DXBlt_BltTriangle3D(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, ebx, in_edi, edx, in_esi, in_fs_base, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    if ((int32_t)t25 < 0)
    {
        edx = t26;
        goto L_102e0f59;
    }
    edx = t26;
L_102e0f55: ;
    ebx = 0u;
L_102e0f5e: ;
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        edx = t27;
    }
    if (xi_ld32(self + (0)) != 0u)
    {
        ecx = xi_ld32(self + (0));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t28 = (*out_edx);
        xi_st32(self + (0), (uint32_t)(0u));
        edx = t28;
    }
    eax = ebx;
L_102e0f88: ;
    *out_edx = edx;
    return eax;
L_102e0f59: ;
    ebx = 0x80004005u;
    goto L_102e0f5e;
L_102e0f83: ;
    eax = 0x8876086cu;
    edx = in_edx;
    goto L_102e0f88;
    return eax;
}
