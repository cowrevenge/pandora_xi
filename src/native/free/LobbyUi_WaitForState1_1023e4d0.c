/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "LobbyThread_IsSystemState1_10245c00.h"

uint32_t LobbyUi_WaitForState1(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (LobbyThread_IsSystemState1((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1023e4e7;
    }
    eax = t1;
    if ((uint8_t)eax != 1u) goto L_1023e4fe;
    return 0xffffffffu;
L_1023e4e7: ;
    if ((uint8_t)eax == 1u) goto L_1023e4f9;
L_1023e4eb: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 1u) goto L_1023e4fe;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (LobbyThread_IsSystemState1((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1023e4eb;
    }
    eax = t4;
L_1023e4f9: ;
    return 0xffffffffu;
L_1023e4fe: ;
    return 0u;
    return eax;
}
