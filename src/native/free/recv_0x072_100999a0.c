/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100999a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x072_100999a0.h"

uint32_t recv_0x072(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100999abu: eax = (*out_eax); in_edx = (*out_edx); goto E_100999ab;
    case 0x100999b4u: eax = (*out_eax); in_edx = (*out_edx); goto E_100999b4;
    case 0x100999cau: eax = (*out_eax); in_edx = (*out_edx); goto E_100999ca;
    case 0x100999ceu: eax = (*out_eax); in_edx = (*out_edx); goto E_100999ce;
    case 0x100999d7u: eax = (*out_eax); in_edx = (*out_edx); goto E_100999d7;
    case 0x100999eau: eax = (*out_eax); edx = (*out_edx); goto E_100999ea;
    default: break;
    }
E_100999a0:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100999ca;
    }
E_100999ab:
    if ((XI_GLOBAL(uint32_t, 0x10487e9cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487e9cu));
        edx = in_edx;
        goto L_100999ea;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487e9cu));
E_100999b4:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3 + 8u), (uint32_t)(uintptr_t)(arg3 + 8u));
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487e9cu) = (uint32_t)(0u);
;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_100999ca: ;
E_100999ca:
    if ((uint8_t)eax != 1u)
    {
        edx = in_edx;
    }
    else
    {
E_100999ce:
        if ((XI_GLOBAL(uint32_t, 0x10487ea0u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ea0u));
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10487ea0u));
E_100999d7:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t3 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3 + 8u), (uint32_t)(uintptr_t)(arg3 + 8u));
            t4 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10487ea0u) = (uint32_t)(0u);
;
            eax = t3;
            edx = t4;
        }
    }
L_100999ea: ;
E_100999ea:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
