/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_deleteNextChar_101b4e70.h"
#include "fn_10314a10_10314a10.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_deleteNextChar(unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
        if ((int32_t)(eax - edx) < 2) goto L_101b4ee7;
        eax = eax - edx;
        if (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)(self))) != 0x85u)
        {
            ecx = edx + (uint32_t)(uintptr_t)(self);
            goto L_101b4ea6;
        }
        ecx = edx + (uint32_t)(uintptr_t)(self);
        if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != 0x65u) goto L_101b4ea6;
        loc_c = eax - 2u;
L_101b4ecf: ;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); fn_10314a10(0u, ecx, ecx + 2u, loc_c, 0u, (*out_eax), reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - 2u;
L_101b4f0e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(eax));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
    }
    return 0u;
L_101b4ea6: ;
    if ((int32_t)eax < 2) goto L_101b4ee7;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t1 = (menu_cnqframe_fn_1011c900(edx + (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    if ((uint8_t)t1 != 0u) goto L_101b4ee7;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 2u;
    ecx = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    edx = t2;
    loc_c = t2;
    goto L_101b4ecf;
L_101b4ee7: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 1u;
    t4 = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) + 1u;
    t5 = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); fn_10314a10(0u, t5, t4, t3, 0u, (*out_eax), reg_ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) - 1u;
    goto L_101b4f0e;
    return 0u;
}
