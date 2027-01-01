/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupSolicitReqSet_100e8fd0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupSolicitReqSet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e8ff4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 == 0u) goto L_100e8ff4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x6eu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e8ff8;
    }
    eax = t1;
L_100e8ff4: ;
    return eax & 0xffffff00u;
L_100e8ff8: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg3));
    pnx_esp = pnx_sp0_src - 0x4u;
    enQueSet(eax, 0xcu, 0u, &pnx_callee_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st16(XI_PTR(unsigned char *, t4) + (38900), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38896), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38902), (uint8_t)((uint8_t)arg3));
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
