/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcRecvCombine_100e3f20.h"

uint32_t gcRecvCombine(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    ;
    switch (pnx_entry)
    {
    case 0x100e3f3fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100e3f3f;
    case 0x100e3f49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_100e3f49;
    default: break;
    }
E_100e3f20:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940), (uint32_t)(3u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105944)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105944));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105944));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e3f3f:
        *out_eax = eax;
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg3));
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_100e3f49:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105948), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (105940), (uint32_t)(4u));
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
