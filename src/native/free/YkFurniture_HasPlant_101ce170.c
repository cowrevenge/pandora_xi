/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_HasPlant_101ce170.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "YkFurniture_CanBePut_101cebf0.h"

uint32_t YkFurniture_HasPlant(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x101ce191u: eax = machine_eax; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce191;
    case 0x101ce193u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce193;
    case 0x101ce19eu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce19e;
    case 0x101ce1a7u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1a7;
    case 0x101ce1abu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1ab;
    case 0x101ce1b1u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1b1;
    case 0x101ce1cbu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1cb;
    case 0x101ce1cdu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1cd;
    case 0x101ce1d8u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1d8;
    case 0x101ce1d9u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ce1d9;
    default: break;
    }
E_101ce170:
    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
    t2 = xi_ld32(self + (16));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = CTkInspect_fn_100eb490(t2, t1, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, t3) + (16)) == 0u)
    {
        eax = t3 + 0x10u;
        edx = t5;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t3 + 0x10u;
        edx = t5;
E_101ce191:
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
E_101ce193:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
    }
    else
    {
        edx = t7;
E_101ce19e:
        if ((int32_t)xi_ld32(self + (108)) <= 0)
        {
            eax = xi_ld32(self + (108));
        }
        else
        {
E_101ce1a7:
            ebp = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_101ce1ab: ;
E_101ce1ab:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_101ce1b1:
                t8 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = t8;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                t10 = CTkInspect_fn_100eb490(t9, t8, &pnx_callee_edx);
                t11 = in_ecx;
                t12 = machine_edx;
                if (xi_ld8(XI_PTR(unsigned char *, t10) + (16)) == 0u)
                {
                    edx = t12;
                }
                else
                {
                    edx = t12;
E_101ce1cb:
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
            }
E_101ce1cd:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(self + (108)))
            {
                ebp = ebp + 1u;
                edi = edi + 4u;
                goto L_101ce1ab;
            }
            eax = xi_ld32(self + (108));
E_101ce1d8: ;
        }
    }
E_101ce1d9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
