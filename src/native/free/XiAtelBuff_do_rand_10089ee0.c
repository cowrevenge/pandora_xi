/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_do_rand_10089ee0.h"
#include "fn_103149e0_103149e0.h"

void XiAtelBuff_do_rand(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10089ee9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10089ee9;
    case 0x10089efdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10089efd;
    case 0x10089f02u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10089f02;
    case 0x10089f13u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10089f13;
    case 0x10089f18u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10089f18;
    case 0x10089f31u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_10089f31;
    default: break;
    }
E_10089ee0:
    if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) == 0u) goto L_10089f31;
    eax = (XI_GLOBAL(uint32_t, 0x10487ee4u));
E_10089ee9:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(fn_103149e0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = xi_divs(t1, 0x33u);
    t3 = xi_mods(t1, 0x33u);
    if (t3 != 0u)
    {
        eax = t2;
        edx = t3;
        esi = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
E_10089efd:
        esi = 1u;
    }
E_10089f02:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = fn_103149e0(XI_CAST(unsigned char *, 0x33u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = xi_divs(t4, 0x33u);
    t6 = xi_mods(t4, 0x33u);
    if (t6 != 0u)
    {
        edx = t6;
    }
    else
    {
E_10089f13:
        edx = 1u;
    }
E_10089f18:
    t7 = xi_divu(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee4u)) + (0)), edx + esi);
    t8 = xi_modu(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee4u)) + (0)), edx + esi);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee4u))) + (4), (uint32_t)(t7 != 0u));
    *out_esi = in_esi;
    return;
L_10089f31: ;
E_10089f31:
    xi_st32(XI_PTR(unsigned char *, 4u) + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
}
