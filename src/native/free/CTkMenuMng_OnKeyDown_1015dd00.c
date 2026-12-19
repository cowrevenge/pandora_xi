/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

uint32_t CTkMenuMng_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_1015dd46;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(CTkMenuMng_HaveActiveWindow((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_ecx));
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_1015dd37;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_IsHideMode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t6 = machine_edx;
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_1015dd37;
    }
    edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall(0x10118260u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if (t7 == 0u) goto L_1015dd46;
    eax = t7;
    return eax;
L_1015dd37: ;
    if ((uint16_t)arg1 == 7u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x1015ee40u, 0x0u, 0u, 0u, 0u, 0u);
    }
L_1015dd46: ;
    return 0u;
    return eax;
}
