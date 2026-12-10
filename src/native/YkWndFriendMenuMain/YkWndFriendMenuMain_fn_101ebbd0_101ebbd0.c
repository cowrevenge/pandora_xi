/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMain_fn_101ebbd0_101ebbd0.h"
#include "POLSTAT_OnlineStatGet_100f7a80.h"

void YkWndFriendMenuMain_fn_101ebbd0(struct YkWndFriendMenuMain *self, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (POLSTAT_OnlineStatGet(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    self->field_0x14 = (uint32_t)(t1);
;
    if ((XI_GLOBAL(uint32_t, 0x10381fc8u)) == 5u)
    {
        eax = t1;
        edx = 0u;
        goto L_101ebc02;
    }
    eax = t1;
    ecx = (t2 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10381fc8u));
    edx = 0u;
L_101ebbe8: ;
    if ((uint32_t)(int8_t)ecx == eax)
    {
        edx = edx + 1u;
        goto L_101ebbff;
    }
    ecx = (uint32_t)(int8_t)ecx;
    edx = edx + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10381fc8u + edx)) != 5u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10381fc8u + edx));
        goto L_101ebbe8;
    }
    *out_edx = edx;
    return;
L_101ebbff: ;
    self->field_0x14 = (uint32_t)(edx);
;
L_101ebc02: ;
    *out_edx = edx;
    return;
}
