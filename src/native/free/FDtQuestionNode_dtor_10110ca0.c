/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtQuestionNode_dtor_10110ca0.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtDataSet_empty_b_101122a0.h"
#include "FDtObject_dtor_10112520.h"
#include "FDtQuestionNode_dtor_inner_step_10112280.h"
#include "FDtQuestionNode_wraps_free_10112240.h"
#include "FDtQuestionNode_wraps_free_a_10112150.h"
#include "FDtQuestionNode_wraps_free_b_10112120.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtQuestionNode_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10110cc3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110cc3;
    case 0x10110ccau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110cca;
    case 0x10110cd3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110cd3;
    case 0x10110cdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110cda;
    case 0x10110cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110cf6;
    case 0x10110d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d13;
    case 0x10110d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d25;
    case 0x10110d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d32;
    case 0x10110d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d3b;
    case 0x10110d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d42;
    case 0x10110d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d49;
    case 0x10110d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d57;
    case 0x10110d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d60;
    case 0x10110d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d74;
    case 0x10110d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d7b;
    case 0x10110d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d84;
    case 0x10110d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110d8b;
    case 0x10110da7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110da7;
    case 0x10110dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110dc0;
    case 0x10110dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110dc6;
    case 0x10110dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110dd3;
    case 0x10110de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10110de3;
    default: break;
    }
E_10110ca0:
    xi_st32(self + (0), (uint32_t)(0x10332edcu));
    t1 = xi_ld32(self + (92));
    xi_st32(self + (68), (uint32_t)(0x10332ed8u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if (xi_ld8(self + (72)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (72));
    }
    else
    {
E_10110cc3:
        if (xi_ld32(self + (84)) == 0u)
        {
            eax = xi_ld32(self + (84));
            goto L_10110cd3;
        }
        eax = xi_ld32(self + (84));
L_10110cca: ;
E_10110cca:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_10110cca;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_10110cd3: ;
E_10110cd3:
    if (xi_ld32(self + (84)) == 0u)
    {
        edx = in_edx;
        goto L_10110cf6;
    }
    edx = in_edx;
    edi = xi_ld32(self + (84));
L_10110cda: ;
E_10110cda:
    t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = t2;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = (FDtQuestionNode_wraps_free_a(XI_CAST(unsigned char *, edi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t6;
        edx = t7;
        edi = t2;
        goto L_10110cda;
    }
    eax = t6;
    edx = t7;
L_10110cf6: ;
E_10110cf6:
    xi_st32(self + (84), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(self + (92), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st16(self + (74), (uint16_t)(0u));
    xi_st32(self + (84), (uint32_t)(0u));
    t8 = xi_ld32(self + (88));
    if (xi_ld32(self + (88)) != 0u)
    {
        ecx = t8;
        loc_4 = t8;
E_10110d13:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t9 = (FDtDataSet_empty_b(), 0u);
        t10 = (*out_edx);
        t11 = operator_delete(loc_4, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_10110d25:
    xi_st32(self + (88), (uint32_t)(0xefefefefu));
    if (xi_ld32(self + (96)) == 0u)
    {
        edi = xi_ld32(self + (96));
    }
    else
    {
        edi = xi_ld32(self + (96));
E_10110d32:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t13 = FDtQuestionNode_wraps_free(0u, XI_CAST(unsigned char *, edi), 1u, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10110d3b:
    if (xi_ld32(self + (76)) != 0u)
    {
        ecx = xi_ld32(self + (76));
E_10110d42:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t15 = FDtQuestionNode_dtor_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uint8_t)(1u), (pnx_esp - 0x8u));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_10110d49:
    xi_st32(self + (76), (uint32_t)(0xefefefefu));
    if (xi_ld32(self + (84)) != 0u)
    {
        ebp = xi_ld32(self + (84));
E_10110d57:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t17 = FDtQuestionNode_wraps_free(0u, XI_CAST(unsigned char *, ebp), 1u, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t17;
    }
E_10110d60:
    t18 = xi_ld32(self + (60));
    xi_st32(self + (36), (uint32_t)(0x10332ed4u));
    xi_st32(XI_PTR(unsigned char *, t18) + (8), (uint32_t)(0u));
    if (xi_ld8(self + (40)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (40));
        edx = t18;
    }
    else
    {
        edx = t18;
E_10110d74:
        if (xi_ld32(self + (52)) == 0u)
        {
            eax = xi_ld32(self + (52));
            goto L_10110d84;
        }
        eax = xi_ld32(self + (52));
L_10110d7b: ;
E_10110d7b:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_10110d7b;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_10110d84: ;
E_10110d84:
    if (xi_ld32(self + (52)) == 0u) goto L_10110da7;
    edi = xi_ld32(self + (52));
L_10110d8b: ;
E_10110d8b:
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t20 = (FDtQuestionNode_wraps_free_b(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t24 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t23;
        edx = t24;
        edi = t19;
        goto L_10110d8b;
    }
    eax = t23;
    edx = t24;
L_10110da7: ;
E_10110da7:
    xi_st32(self + (52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(self + (60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st16(self + (42), (uint16_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    if (xi_ld32(self + (56)) != 0u)
    {
        ecx = xi_ld32(self + (56));
E_10110dc0:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
E_10110dc6:
    xi_st32(self + (56), (uint32_t)(0xefefefefu));
    if (xi_ld32(self + (64)) == 0u)
    {
        edi = xi_ld32(self + (64));
    }
    else
    {
        edi = xi_ld32(self + (64));
E_10110dd3:
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t28 = (FDtQuestionNode_wraps_free_b(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_edx = t30;
        t31 = GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_10110de3:
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t33 = (uint32_t)(uintptr_t)((FDtQuestionNode_wraps_free_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (uint32_t)(uintptr_t)(NetCellFont_Release((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (uint32_t)(uintptr_t)(NetCellFont_Release((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (uint32_t)(uintptr_t)(NetCellFont_Release((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t40 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t40;
    FDtObject_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
