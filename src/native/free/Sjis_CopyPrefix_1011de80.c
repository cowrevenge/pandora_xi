/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011de80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_CopyPrefix_1011de80.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t Sjis_CopyPrefix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg2 > 0) goto L_1011de8e;
    return 0xffffffffu;
L_1011de8e: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = 0u;
        esi = 0u;
    }
    else
    {
        eax = arg3;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = 0u;
        esi = 0u;
L_1011de9f: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (char_is_double_byte_lead(eax, eax, ecx, edx, &pnx_callee_eax), 0u);
        t2 = in_edx;
        if ((int32_t)(esi + t1) >= (int32_t)arg2)
        {
            eax = t1;
            ecx = esi + t1;
            edx = t2;
            goto L_1011debd;
        }
        eax = t1;
        ecx = esi + t1;
        edx = t2;
        if (xi_ld8(XI_PTR(unsigned char *, arg3 + eax + edx)) != 0u)
        {
            esi = ecx;
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + eax + edx));
            t3 = eax;
            eax = arg3 + edx + t3;
            edx = edx + t3;
            goto L_1011de9f;
        }
        esi = ecx;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + eax + edx));
        t4 = eax;
        eax = arg3 + edx + t4;
        edx = edx + t4;
    }
L_1011debd: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    fn_10312090(arg1, arg3, esi, eax, in_edx, &pnx_callee_edx);
    t5 = in_edx;
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(0u));
    *out_edx = t5;
    return esi;
    return eax;
}
