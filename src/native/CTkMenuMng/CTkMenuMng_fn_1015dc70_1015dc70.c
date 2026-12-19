/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015dc70_1015dc70.h"

uint32_t CTkMenuMng_fn_1015dc70(struct CTkMenuMng *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    if ((XI_GLOBAL(uint8_t, 0x103722d8u)) == 0u) goto L_1015dca6;
    eax = 0x103722d8u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x103722d8u;
    edi = 0u;
L_1015dc89: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u) goto L_1015dcb9;
    ecx = t2;
    edx = t3;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        eax = esi + 0x2cu;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (44));
        esi = esi + 0x2cu;
        edi = edi + 1u;
        goto L_1015dc89;
    }
L_1015dca6: ;
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    }
L_1015dcb1: ;
    return 0u;
L_1015dcb9: ;
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(1u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x103722f8u + edi * 0x2cu)) == 0u) goto L_1015dcb1;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x103722f8u + edi * 0x2cu));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
