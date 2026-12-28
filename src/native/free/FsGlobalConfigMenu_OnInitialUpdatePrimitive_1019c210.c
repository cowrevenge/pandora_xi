/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGlobalConfigMenu_OnInitialUpdatePrimitive_1019c210.h"
#include "config_get_value_10193850.h"

uint32_t FsGlobalConfigMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx;
    int64_t q3;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (config_get_value(0x41u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st16(self + (32), (uint16_t)((uint16_t)t1));
    if ((int16_t)t1 > 0)
    {
        eax = t1;
        edx = t2;
        q3 = (int64_t)cow_muls(0x66666667u, (uint32_t)(int16_t)eax);
        t4 = (uint32_t)((int32_t)cow_qhi(q3) >> 2u);
        xi_st16(self + (34), (uint16_t)((uint16_t)(t4 + (t4 >> 0x1fu) + 2u)));
        eax = t4 >> 0x1fu;
        edx = t4;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st16(self + (34), (uint16_t)(9u));
    }
    if ((int16_t)xi_ld16(self + (34)) < 3)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
        goto L_1019c258;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
    if ((int16_t)eax <= 9) goto L_1019c25e;
L_1019c258: ;
    xi_st16(self + (34), (uint16_t)(9u));
L_1019c25e: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
