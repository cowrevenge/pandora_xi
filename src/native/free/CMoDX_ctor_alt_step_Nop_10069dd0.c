/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_ctor_alt_step_Nop_10069dd0.h"
#include "MoDX_ClearByteTables_10069ea0.h"
#include "MoDX_Nop_10069e90.h"

void CMoDX_ctor_alt_step_Nop(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10069dedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069ded;
    case 0x10069df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069df1;
    case 0x10069dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069dfc;
    case 0x10069e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e01;
    case 0x10069e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e09;
    case 0x10069e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e0e;
    case 0x10069e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e15;
    case 0x10069e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e17;
    case 0x10069e1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069e1e;
    case 0x10069e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10069e24;
    case 0x10069e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10069e5a;
    case 0x10069e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10069e7e;
    case 0x10069e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10069e85;
    default: break;
    }
E_10069dd0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(self + (3528), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293f8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 8u);   /* winmm.dll!timeGetDevCaps */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10069ded:
    if (eax == 0u)
    {
E_10069df1:
        t4 = xi_ld32(pnx_sp0 + (-8));
        if (xi_ld32(pnx_sp0 + (-8)) > 1u)
        {
            eax = t4;
            ecx = t4;
        }
        else
        {
            eax = t4;
E_10069dfc:
            ecx = 1u;
        }
E_10069e01:
        if (ecx >= xi_ld32(pnx_sp0 + (-4)))
        {
            edx = xi_ld32(pnx_sp0 + (-4));
E_10069e15:
            eax = edx;
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-4));
E_10069e09:
            if (eax <= 1u)
            {
E_10069e0e:
                eax = 1u;
            }
        }
E_10069e17:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032940cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* winmm.dll!timeBeginPeriod */
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_10069e1e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329400u)), 0x10u, 0u, 0u, 0u, 0u);   /* winmm.dll!timeGetTime */
    eax = t8;
E_10069e24:
    t9 = xi_ld32(self + (3528));
    xi_st32(self + (3752), (uint32_t)(eax));
    xi_st32(self + (3764), (uint32_t)(0u));
    xi_st32(self + (3768), (uint32_t)(0u));
    xi_st32(self + (3748), (uint32_t)(0u));
    xi_st32(self + (3744), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xdccu));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xdccu)));
E_10069e5a:
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3528))) + (12));
    t12 = xi_ld32(self + (3528));
    xi_st32(self + (3772), (uint32_t)(t11));
    xi_st32(self + (3776), (uint32_t)(0u));
    xi_st32(self + (3780), (uint32_t)(0u));
    *out_eax = t12;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = (MoDX_Nop(), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10069e7e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (uint32_t)(uintptr_t)((MoDX_ClearByteTables((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t15;
E_10069e85:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
}
