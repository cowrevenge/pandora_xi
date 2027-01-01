/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_backspace_101b4d30.h"
#include "fn_10314a10_10314a10.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_backspace(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) < 2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
        goto L_101b4d8c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    t1 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 1u));
    if ((uint8_t)t1 != 0x65u) goto L_101b4d8c;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 2u));
    if ((uint8_t)t2 != 0x85u) goto L_101b4d8c;
    if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
        goto L_101b4d73;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(eax - 2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(ecx - 2u));
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - 2u), (uint8_t)(0u));
    reg_esi = in_esi;
    return 1u;
L_101b4d73: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(eax - 2u));
    t3 = ecx - (eax - 2u);
    t4 = eax + (uint32_t)(uintptr_t)(self) - 2u;
    ecx = t3;
    edx = t4;
    loc_8 = t3;
    loc_c = eax + (uint32_t)(uintptr_t)(self);
    eax = eax + (uint32_t)(uintptr_t)(self);
    loc_10 = t4;
L_101b4e17: ;
    fn_10314a10(0u, loc_10, loc_c, loc_8, in_df, reg_eax, reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - 2u;
L_101b4e57: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
L_101b4e61: ;
    reg_esi = in_esi;
    return 1u;
L_101b4d8c: ;
    if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
        goto L_101b4dd9;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    if ((int32_t)ecx <= 0) goto L_101b4e61;
    if ((int32_t)eax < 2) goto L_101b4dd1;
    t5 = eax + (uint32_t)(uintptr_t)(self) - 2u;
    reg_eax = eax;
    { pnx_callee_eax = reg_eax; t6 = (menu_cnqframe_fn_1011c900(t5, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    eax = t6;
    if ((uint8_t)eax != 0u) goto L_101b4dd1;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 2u;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t7));
    eax = t8 - 2u;
    goto L_101b4e57;
L_101b4dd1: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t9 - 1u));
L_101b4e50: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - 1u;
    goto L_101b4e57;
L_101b4dd9: ;
    if ((int32_t)eax <= 0) goto L_101b4e61;
    if ((int32_t)eax < 2) goto L_101b4e2a;
    t10 = eax + (uint32_t)(uintptr_t)(self) - 2u;
    reg_eax = eax;
    { pnx_callee_eax = reg_eax; t11 = (menu_cnqframe_fn_1011c900(t10, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    eax = t11;
    if ((uint8_t)eax != 0u) goto L_101b4e2a;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 2u;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t12));
    t14 = (uint32_t)(uintptr_t)(self) + t12 + 2u;
    eax = t14;
    ecx = (uint32_t)(uintptr_t)(self) + t12;
    edx = t13 - t12;
    loc_8 = t13 - t12;
    loc_c = t14;
    loc_10 = (uint32_t)(uintptr_t)(self) + t12;
    goto L_101b4e17;
L_101b4e2a: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 1u;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t15));
    t17 = (uint32_t)(uintptr_t)(self) + t15 + 1u;
    fn_10314a10(0u, (uint32_t)(uintptr_t)(self) + t15, t17, t16 - t15, in_df, reg_eax, reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    goto L_101b4e50;
    return 0u;
}
