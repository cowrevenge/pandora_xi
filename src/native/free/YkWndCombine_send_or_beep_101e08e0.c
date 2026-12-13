/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e08e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_send_or_beep_101e08e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndCombine_Send_101e0770.h"
#include "YkWndCombine_save_ingredients_101e0710.h"
#include "YkWndCombine_send_or_beep_step_gcItemIndex_101e1f40.h"
#include "YkWndCombine_try_send_101e0f20.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkWndCombine_send_or_beep(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x77u, 0u, in_eax, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_101e08fe;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    return t4 & 0xffffff00u;
L_101e08fe: ;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10666e2cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)(YkWndCombine_send_or_beep_step_gcItemIndex((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, &pnx_callee_ecx));
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101e0915;
    }
    eax = t7;
    *out_esi = in_esi;
    return eax;
L_101e0915: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = (uint32_t)(uintptr_t)(YkWndCombine_Send((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0x101e0940u, 0u, 0u, ecx, 0u, edx, 0u, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t11 = machine_edx;
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101e092a;
    }
    eax = t10;
    *out_esi = in_esi;
    return eax;
L_101e092a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = (uint32_t)(uintptr_t)((YkWndCombine_save_ingredients((uint32_t)(uintptr_t)(self)), 0u));
    t13 = machine_edx;
    t14 = (uint32_t)(uintptr_t)((YkWndCombine_try_send((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, t13, 0u, &pnx_callee_edx), 0u));
    *out_esi = in_esi;
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
