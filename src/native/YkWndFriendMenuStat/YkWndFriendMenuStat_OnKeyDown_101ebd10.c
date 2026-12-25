/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuStat_OnKeyDown_101ebd10.h"
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcConfSet2_100e46a0.h"

void YkWndFriendMenuStat_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663684u));
        edx = in_edx;
        goto L_101ebd6e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663684u));
    if ((uint16_t)arg1 != 5u)
    {
        edx = in_edx;
        goto L_101ebd6e;
    }
    if ((int16_t)arg2 >= 5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_101ebd69;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg2;
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10381fc7u + (uint32_t)(int16_t)eax));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = POLSTAT_OnlineStatSet(t1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10381fc7u + (uint32_t)(int16_t)eax)) != 1u)
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10381fc7u + (uint32_t)(int16_t)eax));
        ecx = t3;
        edx = t4;
        goto L_101ebd5a;
    }
    eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10381fc7u + (uint32_t)(int16_t)eax));
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = gcConfSet2(1u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_101ebd5a: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = gcConfSet2(1u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_101ebd69: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (uint32_t)(uintptr_t)((YmSePlayBeep((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101ebd6e: ;
    *out_edx = edx;
    return;
}
