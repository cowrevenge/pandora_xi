/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102589b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_is_vowel_102589b0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t text_is_vowel(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10389ec0u)) == 0u)
    {
        edx = in_edx;
        goto L_10258a00;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x10389ec0u;
    edi = 0x10389ec1u;
L_102589ca: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (char_is_double_byte_lead(esi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_102589e4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_10258a06;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 1u;
    edi = edi + 1u;
L_102589fb: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_102589ca;
L_10258a00: ;
    *out_edx = edx;
    return 0u;
L_102589e4: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_102589f5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) == xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_10258a06;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
L_102589f5: ;
    esi = esi + 2u;
    edi = edi + 2u;
    goto L_102589fb;
L_10258a06: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
