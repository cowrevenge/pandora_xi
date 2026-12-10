/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e46e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet_101e46e0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101e4767;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-12)));
    t1 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3))), 1u, eax, &pnx_callee_edx);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t3 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, t2), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1))), 2u, eax, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = in_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101e4749;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (xi_ld8(pnx_sp0 + (-4)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-4));
        goto L_101e4749;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-4));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld8(pnx_sp0 + (-3)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_101e4749;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return (eax & 0xffffff00u) | 1u;
L_101e4749: ;
    if ((uint8_t)eax == 0u) goto L_101e4767;
    if (xi_ld8(pnx_sp0 + (-2)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2));
        goto L_101e4767;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld8(pnx_sp0 + (-1)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_101e4767;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return (eax & 0xffffff00u) | 1u;
L_101e4767: ;
    return eax & 0xffffff00u;
    return eax;
}
