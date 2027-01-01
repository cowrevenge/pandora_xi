/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324cd6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setmode_10324cd6_10324cd6.h"
#include "free_setmode_lk_10324d2f_10324d2f.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_setmode_10324cd6(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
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
    switch (pnx_entry)
    {
    case 0x10324ce3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324ce3;
    case 0x10324cfeu: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324cfe;
    case 0x10324d1fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10324d1f;
    default: break;
    }

    if (arg1 >= (XI_GLOBAL(uint32_t, 0x109f83e0u)))
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10324d1f;
    }
    E_10324ce3: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        eax = (arg1 & 0x1fu) * 9u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_10324d1f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    E_10324cfe: ;
    *out_eax = (arg1 & 0x1fu) * 9u;
    *out_ecx = ecx;
    t1 = (free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); t4 = free_setmode_lk_10324d2f(arg1, arg2, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t6, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t4;
L_10324d1f: ;
    E_10324d1f: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = in_edx; t8 = (free_errno_10319c89((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t8), (uint32_t)(9u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return 0xffffffffu;
}
