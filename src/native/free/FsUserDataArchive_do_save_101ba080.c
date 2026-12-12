/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_do_save_101ba080.h"

uint32_t FsUserDataArchive_do_save(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (8)) == 0u)
    {
        edx = in_edx;
        goto L_101ba0f3;
    }
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_101ba0f3;
    }
    eax = xi_ld32(self + (4));
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_101ba0ef;
    }
    edi = eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = in_ebx;
L_101ba09c: ;
    eax = edi + 8u;
    esi = arg1;
L_101ba0a1: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101ba0c9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)edx == 0u) goto L_101ba0c5;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101ba0c9;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)edx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101ba0a1;
    }
L_101ba0c5: ;
    eax = 0u;
L_101ba0ce: ;
    if (eax == 0u) goto L_101ba0e8;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (288)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (288));
        goto L_101ba09c;
    }
    *out_edx = edx;
    return 1u;
L_101ba0c9: ;
    eax = -cf + 1u - cf;
    goto L_101ba0ce;
L_101ba0e8: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(void))(uintptr_t)0x101b9a10u)();
    t1 = machine_edx;
    edx = t1;
L_101ba0ef: ;
L_101ba0f3: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
