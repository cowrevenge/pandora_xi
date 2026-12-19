/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet_1012e000.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t CTkMenuPrimitive_CTkMenuPrimitive_do_ntGameTimeGet(struct CTkMenuPrimitive *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if ((self->field_0x1c) <= t1)
    {
        eax = t1;
        ecx = (self->field_0x1c);
        edx = t2;
        goto L_1012e013;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_1012e013: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t3 = gcConfGmLevelGet(1u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return (t3 & 0xffffff00u) | (uint8_t)t3 == 0u;
    return eax;
}
