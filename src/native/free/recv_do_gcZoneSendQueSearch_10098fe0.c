/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t recv_do_gcZoneSendQueSearch(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (arg1 == 0u) goto L_1009902f;
    if (arg1 == 1u) goto L_10098ffd;
    if (arg1 == 2u) goto L_10098ff2;
    return arg1 - 2u & 0xffffff00u;
L_10098ff2: ;
    loc_c = 0x10eu;
L_10099038: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), loc_c, 0u, 0u, (*out_ecx), 0u, edx, edx, loc_c, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
        eax = t6;
    }
L_1009905e: ;
    return (eax & 0xffffff00u) | 1u;
L_10098ffd: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x10cu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x10cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1009905e;
    }
    eax = t1;
    ecx = t2;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((uint16_t)arg2));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
    return (t3 & 0xffffff00u) | 1u;
L_1009902f: ;
    loc_c = 0x10du;
    goto L_10099038;
    return eax;
}
