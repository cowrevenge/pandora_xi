/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x05A_reqconquest_10098010.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x05A_reqconquest(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x10487e94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487e94u));
        goto L_10098070;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x5au, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x5au, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10098070;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 4u, 0u);
    XI_GLOBAL(uint32_t, 0x10487e94u) = (uint32_t)(arg1);
;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x10487e98u) = (uint32_t)(arg3);
;
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        xi_st32(XI_PTR(unsigned char *, eax) + (246096), (uint32_t)(arg2));
        t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t5) + (246100), (uint32_t)(0u));
        eax = t5;
    }
    return (eax & 0xffffff00u) | 1u;
L_10098070: ;
    return eax & 0xffffff00u;
    return eax;
}
