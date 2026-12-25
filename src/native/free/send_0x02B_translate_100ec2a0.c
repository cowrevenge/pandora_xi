/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x02B_translate_100ec2a0.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x02B_translate(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec2be;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x2bu, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 0x2bu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        esi = t1;
        goto L_100ec2c2;
    }
    eax = t1;
L_100ec2be: ;
    return eax & 0xffffff00u;
L_100ec2c2: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)((uint8_t)arg3));
    xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)(0u));
    *out_ecx = (ecx & 0xffffff00u) | (uint8_t)arg3;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = fn_10312090(esi + 8u, arg2, 0x40u, esi + 8u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x48u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246080), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246084), (uint32_t)(arg5));
    return (arg5 & 0xffffff00u) | 1u;
    return eax;
}
