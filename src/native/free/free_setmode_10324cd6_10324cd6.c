/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324cd6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setmode_10324cd6_10324cd6.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_setmode_10324cd6(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10324ce3u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324ce3;
    case 0x10324cfeu: ecx = in_ecx; in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324cfe;
    case 0x10324d1fu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324d1f;
    default: break;
    }
E_10324cd6:
    if (arg1 >= (XI_GLOBAL(uint32_t, 0x109f83e0u)))
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_10324d1f;
    }
E_10324ce3:
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        eax = (arg1 & 0x1fu) * 9u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_10324d1f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
E_10324cfe:
    *out_eax = (arg1 & 0x1fu) * 9u;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10320d4fu)(arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10324d2fu)(arg1, arg2, arg1, in_edi);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    (free_unlock_fhandle_10320dae(arg1, t6, t6, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t4;
L_10324d1f: ;
E_10324d1f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t8 = (free_errno_10319c89(eax, ecx, in_edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t8) + (0), (uint32_t)(9u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return 0xffffffffu;
    return eax;
}
