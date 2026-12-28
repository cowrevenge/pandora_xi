/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_fn_10114250_10114250.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

void FDtXi_fn_10114250(uint32_t pnx_entry, struct FDtXi *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x10114267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10114267;
    case 0x1011428fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1011428f;
    case 0x10114296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10114296;
    case 0x101142a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142a2;
    case 0x101142acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142ac;
    case 0x101142b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142b5;
    case 0x101142c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142c1;
    case 0x101142c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142c8;
    case 0x101142dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142dc;
    case 0x101142deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101142de;
    case 0x101142fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101142fb;
    case 0x10114307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct FDtXi *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10114307;
    case 0x10114314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10114314;
    default: break;
    }
E_10114250:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0xffffffffu);   /* kernel32.dll!WaitForSingleObject */
    t3 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        edx = t3;
        goto L_10114314;
    }
    eax = t2;
    edx = t3;
E_10114267:
    t4 = (eax & 0xffff0000u) | (self->field_0x10a);
    t5 = arg_0x4;
    self->field_0x10a = (uint16_t)((uint16_t)(t4 + 1u));
;
    if (self + (uint16_t)t4 * 0x10u + 8u == t5)
    {
        eax = t4 + 1u;
        ecx = (uint32_t)(uint16_t)t4 << 4u;
    }
    else
    {
        ecx = (uint32_t)(uint16_t)t4 << 4u;
        ebx = t5;
        esi = (uint32_t)(uintptr_t)(self) + (uint16_t)t4 * 0x10u + 8u;
E_1011428f:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_10114296:
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 1u;
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t6));
            if (t7 >= 2u)
            {
                ecx = t7;
            }
            else
            {
                ecx = t7;
                edx = t6;
E_101142a2:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (4)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (4));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (4));
E_101142ac:
                    *out_ebx = ebx;
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                    t8 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, 0u, ebx, 0u, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
E_101142b5:
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                pnx_esp = pnx_sp0_src - 0xcu;
                operator_delete(t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t11 = (*out_ecx);
                ecx = t11;
            }
E_101142c1:
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        }
E_101142c8:
        t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        t15 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t14));
        if (t15 == 0u)
        {
            eax = t14;
            edx = t12;
        }
        else
        {
            eax = t14;
            edx = t12;
E_101142dc:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 1u));
        }
    }
E_101142de:
    self->field_0x10a = (uint16_t)((self->field_0x10a) & 0xfu);
;
    if ((self->field_0x10a) != (self->field_0x108))
    {
        eax = (eax & 0xffff0000u) | (self->field_0x108);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (self->field_0x108);
E_101142fb:
        self->field_0x108 = (uint16_t)((uint8_t)eax + 1u & 0xfu);
;
        eax = (uint8_t)eax + 1u & 0xfu;
    }
E_10114307:
    t16 = ((uint32_t)(uintptr_t)self->field_0x0);
    arg_0x4 = (uint32_t)(t16);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291ccu))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(edx)); return;
    return;
L_10114314: ;
E_10114314:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
