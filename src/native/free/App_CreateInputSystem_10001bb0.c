/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_CreateInputSystem_10001bb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Input_InitState_10005660.h"

uint32_t App_CreateInputSystem(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = Allocator_Generic(0xdc4u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10001be6;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (Input_InitState(eax, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(t3);
;
    if (t3 == 0u)
    {
        eax = t3;
        goto L_10001bf0;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100058f0u)(arg1);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_10001bf0;
    }
    eax = t5;
    return (eax & 0xffffff00u) | 1u;
L_10001be6: ;
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(0u);
;
L_10001bf0: ;
    return eax & 0xffffff00u;
    return eax;
}
