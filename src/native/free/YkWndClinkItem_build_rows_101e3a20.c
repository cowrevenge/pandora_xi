/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_build_rows(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5)), 1u, eax, &pnx_callee_edx);
    t2 = in_ecx;
    if ((uint8_t)t1 == 0u) goto L_101e3a6c;
    eax = t1;
    ecx = t2;
    if ((uint8_t)arg1 != xi_ld8(pnx_sp0 + (-6))) goto L_101e3a5c;
    if ((uint8_t)arg2 == xi_ld8(pnx_sp0 + (-5))) goto L_101e3a6c;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
L_101e3a5c: ;
    if (arg3 != xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0))) goto L_101e3a6c;
    return (eax & 0xffffff00u) | 1u;
L_101e3a6c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5)), 2u, eax, &pnx_callee_edx);
    t4 = in_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_101e3aab;
    }
    eax = t3;
    edx = t4;
    if ((uint8_t)arg1 != xi_ld8(pnx_sp0 + (-6))) goto L_101e3a9b;
    if ((uint8_t)arg2 == xi_ld8(pnx_sp0 + (-5)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
        goto L_101e3aab;
    }
L_101e3a9b: ;
    if (arg3 != xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0)))
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_101e3aab;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | 1u;
L_101e3aab: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
    return eax;
}
