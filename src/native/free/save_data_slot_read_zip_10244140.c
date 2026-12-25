/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_slot_read_zip_10244140.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngReadText_101c4800.h"
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"
#include "YkZip_ctor_102441e0.h"
#include "operator_delete_10311bf0.h"

uint32_t save_data_slot_read_zip(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024415cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024415c;
    case 0x10244162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244162;
    case 0x10244169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244169;
    case 0x10244175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244175;
    case 0x10244194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244194;
    case 0x102441acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102441ac;
    case 0x102441bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102441bc;
    case 0x102441c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102441c1;
    case 0x102441c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102441c8;
    case 0x102441d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102441d8;
    default: break;
    }
E_10244140:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10244162;
    }
    eax = t1;
E_1024415c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10244162: ;
E_10244162:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10244169:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x0u;
        t3 = Allocator_Generic(eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t3));
    }
E_10244175:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = t4;
    *out_edx = arg1 + 0x118u;
    t6 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = (TextInputFiles_FileMngReadText(t6, arg1 + 0x18u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), arg1 + 0x18u, arg1 + 0x118u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)t7 <= 0)
    {
        ecx = t8;
        edx = t9;
        goto L_102441c1;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10244194:
    t10 = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669091u));
    *out_ecx = t10;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = YkZip_ctor(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, t10, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        ecx = t11;
        edx = t12;
E_102441ac:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    }
E_102441bc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102441c1: ;
E_102441c1:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_102441c8:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    }
E_102441d8:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
    return eax;
}
