/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bcc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_Save_1021bcc0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_Save(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x11bcu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4508), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4512), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4516), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4520), (uint32_t)(in_edi));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x804u);
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4212));
L_1021bcdf: ;
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-4216))), (uint8_t)(xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x18u))));
    esi = edx;
    edi = ebp;
    ecx = 0xa2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        edx = edx + 0x288u;
        ebp = ebp + 0x288u;
        goto L_1021bcdf;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1602));
    esi = 0x51u;
L_1021bd19: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (-20));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-18), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (-16));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-14), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (-12));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-10), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (-8));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-6), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (-4));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t5));
    t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t6));
    if (esi != 1u)
    {
        eax = eax + 0x18u;
        ecx = ecx + 0x14u;
        esi = esi - 1u;
        goto L_1021bd19;
    }
    edx = ((t4 | t5) & 0xffff0000u) | t6;
    ebx = t3;
    if (arg1 == 0u) goto L_1021bda1;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_1021bda1;
    xi_st32(pnx_sp0 + (-4516), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4528), (uint32_t)(0x1078u));
    xi_st32(pnx_sp0 + (-4532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4216))));
    xi_st32(pnx_sp0 + (-4536), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-4540), (uint32_t)(0x10780208u));
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x11c0u);
    t7 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504))), 0x10780208u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4216)), 0x1078u, 0u, 0u, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = FsUserData_save(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504))), in_af, in_cf, in_df, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    t11 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504)))), 0u);
    return (t11 & 0xffffff00u) | (uint8_t)t9;
L_1021bda1: ;
    return arg1 & 0xffffff00u;
    return eax;
}
