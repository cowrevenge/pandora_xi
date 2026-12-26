/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011de80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_CopyPrefix_1011de80.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t Sjis_CopyPrefix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)arg2 > 0) goto L_1011de8e;
    return 0xffffffffu;
L_1011de8e: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = 0u;
        esi = 0u;
    }
    else
    {
        eax = arg3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = 0u;
        esi = 0u;
L_1011de9f: ;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0xcu;
    fn_10312090(arg1, arg3, esi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(0u));
    *out_edx = t5;
    return esi;
    return eax;
}
