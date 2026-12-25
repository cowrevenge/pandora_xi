/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_SetEditButton_101a5490.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void FsMacroEditMenu_SetEditButton(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 < 3)
    {
        eax = in_eax;
    }
    else
    {
        if ((int32_t)arg1 > 9)
        {
            eax = in_eax;
        }
        else
        {
            t1 = xi_ld32(self + (8));
            xi_st8(self + (28), (uint8_t)(1u));
            xi_st32(self + (32), (uint32_t)(arg1));
            xi_st8(XI_PTR(unsigned char *, t1) + (98), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t3 = (*out_edx);
            if (arg1 != 3u)
            {
                eax = t2;
                t5 = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu));
                edx = t5;
                loc_c = t5;
            }
            else
            {
                eax = t2;
                edx = t3;
                t4 = xi_ld32(self + (68));
                loc_c = t4;
            }
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t6 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), loc_c, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_edx);
            t8 = (t6 & 0xffff0000u) | xi_ld16(self + (32));
            t9 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t8, 0u, in_df, t8, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = t9;
        }
    }
    return;
}
