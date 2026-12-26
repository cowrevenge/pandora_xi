/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e08e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_send_or_beep_101e08e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndCombine_Send_101e0770.h"
#include "YkWndCombine_save_ingredients_101e0710.h"
#include "YkWndCombine_send_or_beep_step_gcItemIndex_101e1f40.h"
#include "YkWndCombine_try_send_101e0f20.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkWndCombine_send_or_beep(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, in_eax, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_101e08fe;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    return t4 & 0xffffff00u;
L_101e08fe: ;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10666e2cu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)(YkWndCombine_send_or_beep_step_gcItemIndex((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t6, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)(YkWndCombine_Send((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0x101e0940u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t11 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (uint32_t)(uintptr_t)((YkWndCombine_save_ingredients((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_ecx)), 0u));
    t13 = (*out_edx);
    t14 = (uint32_t)(uintptr_t)((YkWndCombine_try_send((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_esi = in_esi;
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
