/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0BF_registration_100a2160.h"
#include "RecvServRes_100a21a0.h"
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"

uint32_t recv_0x0BF_registration(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (RecvServRes(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100a2179;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a2179: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
        t4 = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (XiEvent_XiEvent_actor_is_registered(eax, t4), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
