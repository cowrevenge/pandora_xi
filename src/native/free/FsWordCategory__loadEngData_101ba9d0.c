/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory__loadEngData_101ba9d0.h"
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t FsWordCategory__loadEngData(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((int32_t)arg1 <= 0)
    {
        eax = 0u;
        goto L_101baa9c;
    }
    eax = 0u;
    ecx = arg1;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = arg_0x8;
    loc_4 = 0u;
L_101baa03: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u));
    t2 = xi_ld8(XI_PTR(unsigned char *, edi + esi));
    t3 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)t1));
    t4 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)t3));
    xi_st8(pnx_sp0 + (-5), (uint8_t)((uint8_t)t4));
    arg_0x8 = (arg_0x8 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + esi + 4u))) << 0);
    t5 = arg_0x8;
    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 < 7u)
    {
        edx = esi + 5u;
        esi = esi + (uint8_t)t5 + 5u;
        goto L_101baa44;
    }
    eax = (uint8_t)t5;
    ecx = (ecx & 0xffffff00u) | t2;
    edx = esi + 5u;
    esi = esi + (uint8_t)t5 + 5u;
    if ((uint8_t)ecx < 0x13u) goto L_101baa6e;
L_101baa44: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi + edx));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    { pnx_callee_eax = (*out_eax); t7 = FsWordCategory_FsWordCategory_parse_eng_entries(0u, edi + edx, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    t9 = (uint8_t)arg_0x8 - 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 4u));
    edx = t9;
    loc_1c = t8;
    loc_20 = t9;
    loc_24 = t7;
L_101baa7e: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = TextInputFiles_Set(XI_CAST(unsigned char *, ecx), loc_24, loc_20, loc_1c);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        goto L_101baaa8;
    }
    ecx = t11;
    edx = t12;
    t13 = xi_ld32(pnx_sp0 + (-4)) + 1u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
    if ((int32_t)(xi_ld32(pnx_sp0 + (-4)) + 1u) < (int32_t)arg1)
    {
        eax = arg1;
        ebp = t13;
        loc_4 = t13;
        goto L_101baa03;
    }
    eax = arg1;
L_101baa9c: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
L_101baa6e: ;
    t6 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + edx));
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 4u));
    loc_1c = t6;
    loc_20 = eax;
    loc_24 = edi + edx;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    goto L_101baa7e;
L_101baaa8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
}
