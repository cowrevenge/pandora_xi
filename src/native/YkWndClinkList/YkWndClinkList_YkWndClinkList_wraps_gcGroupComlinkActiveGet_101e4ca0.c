/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(struct YkWndClinkList *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((uint8_t)arg1 < 1u)
    {
        eax = arg1;
        goto L_101e4cd6;
    }
    if ((uint8_t)arg1 > 3u)
    {
        eax = arg1;
        goto L_101e4cd6;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    t1 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0u, arg1, eax, &pnx_callee_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_101e4cd6;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    return (t2 & 0xffffff00u) | 1u;
L_101e4cd6: ;
    return eax & 0xffffff00u;
    return eax;
}
