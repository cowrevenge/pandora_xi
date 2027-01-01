/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPasswd_OnInitialUpdatePrimitive_10206450.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndPasswd_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)xi_ld32(self + (20)) < 1)
    {
        eax = xi_ld32(self + (20));
        goto L_10206468;
    }
    eax = xi_ld32(self + (20));
    if ((int32_t)eax >= 3) goto L_1020646d;
    edi = 0xau;
L_1020647c: ;
    if ((int32_t)xi_ld32(self + (24)) <= 16)
    {
        ecx = xi_ld32(self + (24));
    }
    else
    {
        ecx = xi_ld32(self + (24));
        xi_st32(self + (24), (uint32_t)(0x10u));
    }
    if (xi_ld32(self + (56)) != 0u)
    {
        eax = xi_ld32(self + (56));
        edx = in_edx;
    }
    else
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x6b4u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = xi_ld32(self + (24));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x10206440u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, edi, t3, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ecx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        xi_st32(self + (56), (uint32_t)(eax));
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t6 = xi_ld32(self + (56));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t6, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
L_10206468: ;
    if ((int32_t)eax < 3) goto L_10206477;
L_1020646d: ;
    if ((int32_t)eax < 6)
    {
        edi = 1u;
        goto L_1020647c;
    }
L_10206477: ;
    edi = 7u;
    goto L_1020647c;
}
