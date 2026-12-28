/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100536c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoGeneratorRes_Constructor_10047f80.h"
#include "SqsSePlay_10072290.h"
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_10053450_10053450.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResource_fn_10072030_10072030.h"

uint32_t CMoGeneratorClone_CreateInstance(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    case 0x100536e5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100536e5;
    case 0x10053707u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10053707;
    case 0x10053709u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10053709;
    case 0x100537cau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537ca;
    case 0x100537d1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537d1;
    case 0x100537dbu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537db;
    case 0x100537e0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537e0;
    case 0x100537e5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537e5;
    case 0x100537fcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100537fc;
    case 0x10053813u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10053813;
    case 0x10053819u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10053819;
    case 0x10053826u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10053826;
    default: break;
    }
E_100536c0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xfcu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xfcu, 1u, edi, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
E_10053707:
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
E_100536e5:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t3 = (CMoGeneratorRes_Constructor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032b69cu));
        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0x1032b680u));
        xi_st32(XI_PTR(unsigned char *, esi) + (240), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (248), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
E_10053709:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (YmGenerater_fn_10053450(XI_CAST(struct YmGenerater *, esi), (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (124), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(0x3f800000u));
    *out_edx = t5;
    (YmAttachments_fn_1003b640(esi + 0x30u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st8(XI_PTR(unsigned char *, esi) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (26)) | 5u));
    xi_st32(XI_PTR(unsigned char *, esi) + (156), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t7 | 0x4000000u));
    t8 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (244), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t6;
    t9 = (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    t11 = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi + 0x30u), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_edx = arg2;
    (CMoAttachments_SetTarget(XI_CAST(unsigned char *, esi + 0x30u), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0x6e6f6c63u));
    xi_st32(XI_PTR(unsigned char *, esi) + (156), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (216), (uint32_t)(t13 & 0xfffff7ffu));
    t14 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t14));
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x8000u));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xf7ffffffu;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t15));
    *out_eax = t14;
    *out_edx = t12;
    t16 = YmResource_fn_10072030(XI_CAST(struct YmResource *, esi), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if (arg_0xc == 0u)
    {
        edx = t17;
    }
    else
    {
        eax = t16;
        edx = t17;
E_100537ca:
        *out_ebp = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, esi), in_df, eax, in_ebp, in_ebx, edi, edx, esi, in_fswx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        edx = t18;
    }
E_100537d1:
    if (xi_ld32(self + (224)) == 0u) goto L_10053826;
    edi = xi_ld32(self + (224));
L_100537db: ;
E_100537db:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 4u)
    {
E_100537e0:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u)
        {
E_100537e5:
            t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x19u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_eax = t19;
            pnx_esp = pnx_sp0_src - 0x14u;
    t20 = (uint32_t)(uintptr_t)(SqsSePlay((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x19u, t19, 0u, 0u, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))));
        }
E_100537fc:
        t21 = xi_ld32(self + (216)) & 0x1ffu;
        arg_0xc = (uint32_t)(t21);
        t22 = arg_0xc;
        xi_stf32(XI_PTR(unsigned char *, edi) + (16), (float)((float)(double)(int32_t)t22));
        edx = t21;
    }
E_10053813:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10053826;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_10053819:
    if (edi + (eax >> 8u & 0x1fu) * 4u != 0u)
    {
        edi = edi + (eax >> 8u & 0x1fu) * 4u;
        goto L_100537db;
    }
L_10053826: ;
E_10053826:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return esi;
    return eax;
}
