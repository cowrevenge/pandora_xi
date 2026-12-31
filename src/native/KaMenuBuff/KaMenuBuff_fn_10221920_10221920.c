/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_fn_10221920_10221920.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"
#include "operator_delete_10311bf0.h"

uint32_t KaMenuBuff_fn_10221920(uint32_t pnx_entry, struct KaMenuBuff *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1022192fu: eax = (*out_eax); self = XI_CAST(struct KaMenuBuff *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022192f;
    case 0x1022193eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022193e;
    case 0x1022194bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022194b;
    case 0x1022195fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022195f;
    case 0x1022196du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022196d;
    case 0x1022196eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022196e;
    case 0x10221979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10221979;
    case 0x1022197du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022197d;
    case 0x1022197fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022197f;
    case 0x102219b6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102219b6;
    case 0x102219bbu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102219bb;
    case 0x102219c2u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KaMenuBuff *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102219c2;
    case 0x102219e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102219e7;
    case 0x102219f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102219f6;
    default: break;
    }
E_10221920:
    if ((self->field_0x20) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x20);
E_1022192f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = operator_delete(eax - 4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        self->field_0x20 = (uint32_t)(0u);
;
        ecx = t1;
        edx = t2;
    }
E_1022193e:
    self->field_0x44 = (uint32_t)(0u);
;
    if (arg3 == 0u)
    {
        eax = 0u;
    }
    else
    {
E_1022194b:
        t3 = arg3 * 8u + 4u;
        *out_eax = t3;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = Allocator_Generic(t3, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        if (t4 == 0u)
        {
E_1022197d:
            eax = 0u;
        }
        else
        {
            eax = t4;
E_1022195f:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg3));
            if ((int32_t)(arg3 - 1u) < 0)
            {
                edx = eax + 4u;
            }
            else
            {
                edx = eax + 4u;
                eax = eax + 4u;
E_1022196d:
                ecx = arg3;
L_1022196e: ;
E_1022196e:
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
                xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(0u));
                if (ecx != 1u)
                {
                    eax = eax + 8u;
                    ecx = ecx - 1u;
                    goto L_1022196e;
                }
            }
E_10221979:
            eax = edx;
        }
    }
E_1022197f:
    self->field_0x44 = (uint32_t)(arg3);
;
    self->field_0x20 = (uint32_t)(eax);
;
    self->field_0x14 = (uint32_t)(arg1);
;
    self->field_0x18 = (uint32_t)(arg2);
;
    self->field_0x5c = (uint16_t)(0u);
;
    self->field_0x30 = (uint32_t)(0u);
;
    self->field_0x34 = (uint32_t)(0xffffffffu);
;
    self->field_0x38 = (uint32_t)(0u);
;
    self->field_0x40 = (uint32_t)(arg4);
;
    self->field_0x48 = (uint32_t)(arg5);
;
    if ((int32_t)arg4 > (int32_t)arg5)
    {
E_102219bb:
        self->field_0x3c = (uint32_t)(arg4 - arg5);
;
    }
    else
    {
E_102219b6:
        self->field_0x3c = (uint32_t)(0u);
;
    }
E_102219c2:
    self->field_0x2c = (uint32_t)(0u);
;
    self->field_0x24 = (uint32_t)(0u);
;
    self->field_0x28 = (uint32_t)(0u);
;
    self->field_0x58 = (uint32_t)(1u);
;
    self->field_0x5e = (uint8_t)(1u);
;
    self->field_0x54 = (uint32_t)(1u);
;
    *out_eax = 1u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = menu_abisortw_fn_10221ed0(XI_PTRP(struct menu_abisortw *, self), eax, (uint32_t)(uintptr_t)(self), arg2, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((self->field_0x8) == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        edx = t6;
        esi = (self->field_0x8);
E_102219e7:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (136));
        xi_st32(XI_PTR(unsigned char *, t7) + (12), (uint32_t)(arg5));
        xi_st32(XI_PTR(unsigned char *, t7) + (16), (uint32_t)(arg4));
        xi_st32(XI_PTR(unsigned char *, t7) + (20), (uint32_t)(0u));
        eax = t7;
    }
E_102219f6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
