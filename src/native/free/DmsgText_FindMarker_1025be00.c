/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025be00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FindMarker_1025be00.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_FindMarker(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1025be32;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
L_1025be12: ;
    if ((int32_t)esi >= (int32_t)arg2) goto L_1025be32;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) == 0x15u) goto L_1025be39;
    eax = arg1 + esi;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (char_is_double_byte_lead(eax, eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi + t1)) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = esi + t1;
        goto L_1025be12;
    }
    eax = t1;
    edx = t3;
L_1025be32: ;
    *out_edx = edx;
    return 0xffffffffu;
L_1025be39: ;
    *out_edx = edx;
    return esi;
    return eax;
}
