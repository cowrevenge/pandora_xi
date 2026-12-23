/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_do_strncmp_10077ba0.h"

uint32_t cmd_do_strncmp(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 != 0u) goto L_10077bb3;
    return 0u;
L_10077bb3: ;
    if (arg2 != 0u) goto L_10077bc1;
    return 0u;
L_10077bc1: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) < 0)
    {
        ebx = 0u;
        goto L_10077c28;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = arg1;
L_10077bc9: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (4));
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint8_t)eax), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_edi));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = arg2;
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10077bd4: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_10077bf8;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)ecx == 0u) goto L_10077bf4;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            goto L_10077bf8;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        if ((uint8_t)ecx != 0u)
        {
            eax = eax + 2u;
            esi = esi + 2u;
            goto L_10077bd4;
        }
L_10077bf4: ;
        eax = 0u;
    }
L_10077c11: ;
    if (eax == 0u) goto L_10077c26;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (13)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (13));
        edi = edi + 8u;
        goto L_10077bc9;
    }
    return 0u;
L_10077bf8: ;
    eax = -cf + 1u - cf;
    goto L_10077c11;
L_10077c26: ;
    ebx = edi;
L_10077c28: ;
    return ebx;
    return eax;
}
