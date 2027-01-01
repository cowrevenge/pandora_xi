/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBufferSubE_deleting_dtor_step_CloseTextInput_10212580.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "operator_delete_10311bf0.h"

void YkBufferSubE_deleting_dtor_step_CloseTextInput(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1033bcecu));
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (12));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t2;
        edx = t3;
    }
    ebx = 0x1fu;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_102125a6: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_102125a6;
    }
    ebx = 0x1fu;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu);
L_102125c5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t8;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_102125c5;
    }
    if (xi_ld32(self + (264)) != 0u)
    {
        ecx = xi_ld32(self + (264));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        xi_st32(self + (264), (uint32_t)(0u));
        eax = t11;
        edx = t12;
    }
    if (xi_ld32(self + (268)) != 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t13 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    t15 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (XiTextInputManager_textInputManagerOn(t15, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(self + (320));
    xi_st32(self + (268), (uint32_t)(0u));
    if (t18 != 0u)
    {
        eax = t18;
        ecx = t16;
        edx = t17;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (320), (uint32_t)(0u));
    }
    return;
}
