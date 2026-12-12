/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzModelHd_SendTexture_1002a8b0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Skel_GetRecordAt_100351f0.h"

void KzModelHd_SendTexture(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-68)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((Skel_GetRecordAt(arg1, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), edx, &pnx_callee_eax), 0u));
    t3 = machine_edx;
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
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-64)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026f20u)(arg2, eax + 0xeu);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    ((uint32_t (*)(void))(uintptr_t)0x100279a0u)();
    return;
}
