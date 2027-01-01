/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_load_user_data_1021bf60.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_KmItem_load_user_data(struct KmItem *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-2884), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1021c000;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1)) == 0u)
    {
        eax = arg1;
        goto L_1021c000;
    }
    xi_st32(pnx_sp0 + (-2888), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2892), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2896), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2900), (uint32_t)(0xa20u));
    xi_st32(pnx_sp0 + (-2904), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2592))));
    xi_st32(pnx_sp0 + (-2908), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-2912), (uint32_t)(0xa200101u));
    *out_edx = in_edx;
    TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2880))), 0xa20u, 0u, 0u, 1u, 0xa200101u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-2592)), out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-2888), (uint32_t)(0u));
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); t2 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2880))), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0xb4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1021bff7;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-2888), (uint32_t)(in_esi));
    eax = (uint32_t)(uintptr_t)(self) + 0x1368u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x80u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-2592));
    edi = 0x51u;
L_1021bfc8: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx)) == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    }
    else
    {
        t4 = xi_ld8(XI_PTR(unsigned char *, esi));
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)t4));
        edx = (edx & 0xffffff00u) | t4;
    }
    if (edi != 1u)
    {
        eax = eax + 1u;
        ecx = ecx + 0x18u;
        esi = esi + 0x20u;
        edi = edi - 1u;
        goto L_1021bfc8;
    }
    eax = eax + 1u;
    *out_eax = eax;
    t5 = FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2880))));
    *out_edi = xi_ld32(pnx_sp0 + (-2884));
    return (t5 & 0xffffff00u) | 1u;
L_1021bff7: ;
    *out_eax = eax;
    t6 = FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-2880))));
    eax = t6;
L_1021c000: ;
    return eax & 0xffffff00u;
}
