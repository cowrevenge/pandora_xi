/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EndEvent_100ae960.h"
#include "SetViewMode_100ae9b0.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "send_0x05B_eventend_b_100a0660.h"

void EndEvent(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u) goto L_100ae9ab;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = send_0x05B_eventend_b((pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t4 = (XiEvent_ResetActersAndGlobals(0u, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_ebx, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    t7 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1035cfa0u));
    *out_eax = t7;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(t7)); t8 = SetViewMode((*out_eax), (pnx_sp0_src - 0x8u), out_ecx, out_edx); }
    t9 = (*out_edx);
    t10 = (XI_GLOBAL(uint32_t, 0x106671b8u));
    { pnx_callee_eax = (*out_eax); t11 = (KaListBox_EnableDraw(XI_CAST(unsigned char *, t10), t9, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = XiActor_fn_100852d0(0u, (*out_eax), t13, reg_esi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x10621944u));
    XI_GLOBAL(uint8_t, 0x1065cb20u) = (uint8_t)(0u);
    if (t16 == 0u) goto L_100ae9ab;
    eax = t14;
    ecx = t16;
    edx = t15;
    *out_edx = edx;
    *out_eax = (CodeOPENPASSWIN_do_ZeroDwords(XI_CAST(unsigned char *, ecx), reg_edi, edx, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    return;
L_100ae9ab: ;
    return;
}
