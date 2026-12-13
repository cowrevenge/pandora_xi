/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_KillAllGenerater_100d6370.h"
#include "CMoResource_ReleaseChain_10071ec0.h"

void CXiSkeletonActor_KillAllGenerater(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x100d637eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d637e;
    case 0x100d6383u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d6383;
    case 0x100d6387u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d6387;
    case 0x100d638bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d638b;
    case 0x100d638du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d638d;
    case 0x100d63a7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63a7;
    case 0x100d63b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63b1;
    case 0x100d63b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63b7;
    case 0x100d63bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63bb;
    case 0x100d63c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63c1;
    case 0x100d63cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63cf;
    case 0x100d63d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d63d9;
    default: break;
    }
E_100d6370:
    if (xi_ld32(self + (1892)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (1892));
E_100d637e:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_100d6383:
            if (eax == 0u)
            {
E_100d638b:
                edi = 0u;
            }
            else
            {
E_100d6387:
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100d638d:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, edi), eax, edi, edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            *out_edx = t3;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100543a0u)(edi, in_edi, in_esi);
            t4 = machine_edx;
            xi_st32(self + (1892), (uint32_t)(0u));
            edx = t4;
        }
    }
E_100d63a7:
    if (xi_ld32(self + (2068)) == 0u)
    {
        eax = xi_ld32(self + (2068));
    }
    else
    {
        eax = xi_ld32(self + (2068));
E_100d63b1:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100d63b7:
            if (eax != 0u)
            {
E_100d63bb:
                if (ecx != 0u)
                {
                    edi = ecx;
E_100d63c1:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                    t5 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                    t6 = in_ecx;
                    t7 = machine_edx;
                    *out_edx = t7;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
                    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100543a0u)(edi, in_edi, in_esi);
                    t9 = machine_edx;
                    eax = t8;
                    edx = t9;
                }
            }
E_100d63cf:
            xi_st32(self + (2068), (uint32_t)(0u));
        }
    }
E_100d63d9:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t10 = ((uint32_t (*)(void))(uintptr_t)0x10085570u)();
    t11 = machine_edx;
    xi_st8(self + (2536), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return;
}
