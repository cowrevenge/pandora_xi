/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

uint32_t recv_do_gcZoneSendQueSearch(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u) goto L_1009902f;
    if (arg1 == 1u) goto L_10098ffd;
    if (arg1 == 2u) goto L_10098ff2;
    return arg1 - 2u & 0xffffff00u;
L_10098ff2: ;
    loc_c = 0x10eu;
L_10099038: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(loc_c, 0u, 0u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((uint16_t)arg2));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
        eax = t6;
    }
L_1009905e: ;
    return (eax & 0xffffff00u) | 1u;
L_10098ffd: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x10cu, 0u, 0u);
    t2 = in_ecx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1009905e;
    }
    eax = t1;
    ecx = t2;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((uint16_t)arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
    return (t3 & 0xffffff00u) | 1u;
L_1009902f: ;
    loc_c = 0x10du;
    goto L_10099038;
    return eax;
}
