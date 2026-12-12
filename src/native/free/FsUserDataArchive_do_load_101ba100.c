/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_do_load_101ba100.h"

uint32_t FsUserDataArchive_do_load(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_101ba16e;
    }
    eax = xi_ld32(self + (4));
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_101ba16a;
    }
    edi = eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = in_ebx;
L_101ba115: ;
    eax = edi + 8u;
    esi = arg1;
L_101ba11a: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101ba142;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)edx == 0u) goto L_101ba13e;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101ba142;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)edx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101ba11a;
    }
L_101ba13e: ;
    eax = 0u;
L_101ba147: ;
    if (eax == 0u) goto L_101ba161;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (288)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (288));
        goto L_101ba115;
    }
    *out_edx = edx;
    return 1u;
L_101ba142: ;
    eax = -cf + 1u - cf;
    goto L_101ba147;
L_101ba161: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101b9bc0u)(0u);
    t1 = machine_edx;
    edx = t1;
L_101ba16a: ;
L_101ba16e: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
