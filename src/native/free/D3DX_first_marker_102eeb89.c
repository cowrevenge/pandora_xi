/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eeb89.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_first_marker_102eeb89.h"

uint32_t D3DX_first_marker(unsigned char *self, uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (0));
        goto L_102eebb0;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_102eebc5;
    }
    ecx = arg1;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102eebb0: ;
    if (ebx != 1u)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        ebx = ebx - 1u;
        edi = edi + 1u;
        goto L_102eebd4;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    loc_8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t2 != 0u) goto L_102eebc9;
    eax = t2;
L_102eebc5: ;
    eax = eax & 0xffffff00u;
L_102eec1b: ;
    return eax;
L_102eebc9: ;
    edx = loc_8;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102eebd4: ;
    if (edx != 0xffu)
    {
        ebx = ebx - 1u;
        loc_8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edi = edi + 1u;
        goto L_102eebec;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    ebx = ebx - 1u;
    loc_8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    if (ecx == 0xd8u) goto L_102eec0e;
L_102eebec: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x34u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (28), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    ecx = loc_8;
L_102eec0e: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (376), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ebx));
    eax = (arg1 & 0xffffff00u) | 1u;
    goto L_102eec1b;
    return eax;
}
