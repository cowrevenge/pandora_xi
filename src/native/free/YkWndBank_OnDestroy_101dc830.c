/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_OnDestroy_101dc830.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndBank_close_and_reposition_101f2640.h"
#include "YkWndBank_free_list_101dc1d0.h"
#include "YkWndItem_Close_101f2600.h"

void YkWndBank_OnDestroy(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    t1 = xi_ld32(self + (8));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))), (uint32_t)(uintptr_t)(t1));
    t2 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
    *out_edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))));
    t5 = (*out_edx);
    if (t4 != 0x11u)
    {
        eax = t4;
        ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        edx = t5;
        goto L_101dc872;
    }
    eax = t4;
    ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (YkWndBank_close_and_reposition(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    YkWndBank_free_list((unsigned char *)(uintptr_t)(uintptr_t)(self), t7, (uint32_t *)(uintptr_t)(out_eax)); return;
L_101dc872: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = YkWndItem_Close(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t9;
    YkWndBank_free_list((unsigned char *)(uintptr_t)(uintptr_t)(self), t9, (uint32_t *)(uintptr_t)(out_eax)); return;
}
