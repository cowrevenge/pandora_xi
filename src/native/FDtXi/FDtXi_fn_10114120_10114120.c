/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_fn_10114120_10114120.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtXi_fn_10114120(uint32_t pnx_entry, struct FDtXi *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    case 0x10114144u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FDtXi *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10114144;
    case 0x10114158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FDtXi *, machine_edi); goto E_10114158;
    case 0x10114170u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); goto E_10114170;
    case 0x10114180u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114180;
    case 0x10114182u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114182;
    case 0x1011419bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_1011419b;
    case 0x101141a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101141a7;
    case 0x101141b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101141b1;
    case 0x101141bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101141ba;
    case 0x101141c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101141c6;
    case 0x101141cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_101141cd;
    case 0x101141e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101141e9;
    case 0x101141fcu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101141fc;
    case 0x1011420cu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011420c;
    case 0x1011420eu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011420e;
    case 0x10114212u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114212;
    case 0x1011421eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011421e;
    case 0x10114225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114225;
    case 0x1011422eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011422e;
    case 0x10114237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114237;
    default: break;
    }
E_10114120:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((self->field_0x108) == (self->field_0x10a))
    {
        edx = in_edx;
        ebp = 0u;
        esi = 0u;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_c = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x108);
E_10114144:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(((uint32_t)(uintptr_t)self->field_0x0)));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0)), 0xffffffffu);   /* kernel32.dll!WaitForSingleObject */
        t2 = (*out_edx);
        if (t1 == 0xffffffffu)
        {
            edx = t2;
            ebp = 0u;
            esi = 0u;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
            loc_c = 0u;
        }
        else
        {
E_10114158:
            if ((uint32_t)(pnx_sp0_src + (uint32_t)(-16)) == self + (self->field_0x108) * 0x10u + 8u)
            {
                edx = (uint32_t)(uintptr_t)(self->field_0x108) << 4u;
                ebp = 0u;
                esi = 0u;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
                eax = (uint32_t)(uintptr_t)(self) + (self->field_0x108) * 0x10u + 8u;
E_10114170:
                t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                {
                    edx = t3;
                    ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    loc_c = t3;
                }
                else
                {
                    edx = t3;
                    ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    loc_c = t3;
E_10114180:
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
                }
            }
E_10114182:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x108) * 0x10u + 0x10u)) == 0u)
            {
                ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x108) * 0x10u + 0x10u));
                ebx = (uint32_t)(uintptr_t)(self) + (self->field_0x108) * 0x10u + 8u;
E_1011419b:
                t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 1u;
                t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
                if (t5 >= 2u)
                {
                    ecx = t5;
                    edx = t4;
                }
                else
                {
                    ecx = t5;
                    edx = t4;
E_101141a7:
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (4)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (4));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (4));
E_101141b1:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                        *out_ebx = ebx;
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x18u;
                        t6 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, ebp, ebx, 0u, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t7 = (*out_edx);
                        eax = t6;
                        edx = t7;
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
E_101141ba:
                    t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
                    pnx_esp = pnx_sp0_src - 0x20u;
                    *out_eax = operator_delete(t8, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
E_101141c6:
                xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(0u));
            }
E_101141cd:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(((uint32_t)(uintptr_t)self->field_0x0)));
            t11 = ((uint32_t)(uintptr_t)self->field_0x0);
            t12 = (self->field_0x108);
            self->field_0x108 = (uint16_t)(t12 + 1u & 0xfu);
;
            *out_edx = t12 + 1u & 0xfu;
            pnx_esp = pnx_sp0_src - 0x20u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t11));   /* kernel32.dll!ReleaseMutex */
            t13 = (*out_edx);
            edx = t13;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_101141e9:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    if (arg1 == (uint32_t)(pnx_sp0_src + (uint32_t)(-16))) goto L_1011420e;
E_101141fc:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_c));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(esi));
    if (esi == 0u) goto L_10114237;
    edx = loc_c;
E_1011420c:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
L_1011420e: ;
E_1011420e:
    if (esi != 0u)
    {
E_10114212:
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 1u;
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
        if (t15 < 2u)
        {
            ecx = t14;
E_1011421e:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10114225:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                *out_ebx = in_ebx;
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x14u;
                t16 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, ebp, ebx, 0u, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                eax = t16;
                ecx = t17;
                edx = t18;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
E_1011422e:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
L_10114237: ;
E_10114237:
    *out_ebx = in_ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return arg1;
    return eax;
}
