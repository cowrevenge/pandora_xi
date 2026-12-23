/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzModelHd_SendTexture_1002a8b0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"
#include "vec3_add_inplace_10026f20.h"

void KzModelHd_SendTexture(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((Skel_GetRecordAt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax + 0xeu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
        *out_eax = eax + 0xeu;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x44u;
        t4 = (vec3_add_inplace(XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, eax + 0xeu)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x40u;
    (MathVector_Nop(), 0u);
    return;
}
