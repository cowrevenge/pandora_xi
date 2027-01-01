/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_OnDestroyPrimitive_10217c70.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "operator_delete_10311bf0.h"

uint32_t FaqWndMainW_OnDestroyPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        { pnx_callee_eax = in_eax; *out_edx = in_edx; pnx_callee_esi = reg_esi; t1 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u), (uint32_t)(0u));
    eax = t3;
    edx = t4;
    ebp = 0x20u;
    esi = (uint32_t)(uintptr_t)(self) + 0x2c4u;
L_10217ca8: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t6 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5 + 0xcu)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 4u;
        goto L_10217ca8;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e170cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    XI_GLOBAL(uint32_t, 0x104e170cu) = (uint32_t)(0u);
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
    operator_delete(t11, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2c0u), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t12;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t12;
        *out_eax = eax;
        *out_edx = edx;
        t13 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
}
