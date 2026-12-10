/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_CountChars_1025b6a0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_CountChars(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (arg2 == 0u)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = 0u;
        edi = 0u;
L_1025b6b4: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) != 0x15u)
        {
            eax = arg1 + esi;
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            t1 = (char_is_double_byte_lead(eax, eax, ecx, edx, &pnx_callee_eax), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            ecx = t2;
            edx = t3;
            esi = esi + t1;
            edi = edi + t1;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            esi = esi + 1u;
        }
        if (esi < arg2) goto L_1025b6b4;
    }
    *out_edx = edx;
    return edi;
    return eax;
}
