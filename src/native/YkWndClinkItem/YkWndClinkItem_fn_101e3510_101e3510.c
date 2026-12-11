/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_fn_101e3510(struct YkWndClinkItem *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = (YkWndClinkItem_fn_101e34d0((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_eax), 0u);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101e35a7;
    }
    esi = t1;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))), 1u, eax, &pnx_callee_edx);
    t3 = in_ecx;
    if ((uint8_t)t2 == 0u) goto L_101e3565;
    eax = t2;
    ecx = t3;
    if (xi_ld8(pnx_sp0 + (-6)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_101e3565;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-6));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if (xi_ld8(pnx_sp0 + (-5)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1))) goto L_101e3565;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    t4 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(1u));
    *out_esi = t4;
    return (eax & 0xffffff00u) | 1u;
L_101e3565: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))), 2u, eax, &pnx_callee_edx);
    t6 = in_ecx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_101e35a7;
    }
    eax = t5;
    ecx = t6;
    if (xi_ld8(pnx_sp0 + (-6)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-6));
        goto L_101e35a7;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-6));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if (xi_ld8(pnx_sp0 + (-5)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101e35a7;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(2u));
    *out_esi = t7;
    return (eax & 0xffffff00u) | 1u;
L_101e35a7: ;
    return eax & 0xffffff00u;
    return eax;
}
