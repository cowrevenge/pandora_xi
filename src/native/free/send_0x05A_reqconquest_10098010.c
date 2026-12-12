/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x05A_reqconquest_10098010.h"

uint32_t send_0x05A_reqconquest(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10487e94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487e94u));
        goto L_10098070;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x5au, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10098070;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 4u, 0u);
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
