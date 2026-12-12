/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemListReqSet_100ebeb0.h"

uint32_t gcItemListReqSet(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100ebeb9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; goto E_100ebeb9;
    case 0x100ebecbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; goto E_100ebecb;
    case 0x100ebeceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; goto E_100ebece;
    default: break;
    }
E_100ebeb0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100ebecb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ebeb9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x39u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100ebece;
    }
    eax = t1;
    edx = t3;
L_100ebecb: ;
E_100ebecb:
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ebece: ;
E_100ebece:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 4u, 0u);
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868u;
    eax = 0u;
    ecx = 0x3ea6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edi = in_edi;
    *out_edx = t4;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
