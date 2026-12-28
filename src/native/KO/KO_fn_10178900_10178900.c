/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178900_10178900.h"
#include "GetIndoorPos_thunk_101779b0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_wraps_InitArea_10186d30.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "identity_arg_passthrough_10178dd0.h"

void KO_fn_10178900(uint32_t pnx_entry, struct KO *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    case 0x10178914u: in_eax = (*out_eax); self = XI_CAST(struct KO *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10178914;
    case 0x10178927u: in_eax = (*out_eax); self = XI_CAST(struct KO *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10178927;
    case 0x10178938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10178938;
    case 0x1017894du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_1017894d;
    case 0x10178962u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_10178962;
    case 0x1017896au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_1017896a;
    case 0x10178970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_10178970;
    case 0x101789a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789a2;
    case 0x101789a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789a6;
    case 0x101789a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789a8;
    case 0x101789b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789b9;
    case 0x101789beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789be;
    case 0x101789c6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789c6;
    case 0x101789dcu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789dc;
    case 0x101789e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_101789e3;
    case 0x10178a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10178a14;
    default: break;
    }
E_10178900:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((int32_t)arg1 <= 0)
    {
        eax = in_eax;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
E_10178914:
        self->field_0x38 = (uint32_t)(1u);
;
        if ((self->field_0xd8) == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_10178927:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            *out_eax = (KO_fn_10178ac0(XI_PTRP(struct KO *, self), 1u, 0u, in_ebx, 0u, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t1 = (*out_edx);
            self->field_0x17c = (uint32_t)(0xffffffffu);
;
            edx = t1;
        }
E_10178938:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t2 = (GetIndoorPos_thunk(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        if (t2 == 0u)
        {
            eax = t2;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            edx = t3;
E_1017894d:
            self->field_0x48 = (uint32_t)(arg1);
;
            self->field_0x54 = (uint32_t)(1u);
;
            if ((int32_t)arg1 >= 700) goto L_1017896a;
E_10178962:
            if ((int32_t)arg1 < 600)
            {
                eax = arg1 + 0x64u;
                goto L_10178970;
            }
L_1017896a: ;
E_1017896a:
            eax = arg1 + 0x144f7u;
L_10178970: ;
E_10178970:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t4 = (identity_arg_passthrough(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            t6 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t4, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            t7 = (YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t4, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t8 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t7) + (0)) == 0u)
            {
                edx = t8;
E_101789a6:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
                edx = t8;
E_101789a2:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_101789a8:
            self->field_0x12c = (uint32_t)(eax);
;
            self->field_0x54 = (uint32_t)(0u);
;
            if ((self->field_0x12c) == 0u)
            {
                ecx = (self->field_0x12c);
            }
            else
            {
                ecx = (self->field_0x12c);
E_101789b9:
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                *out_eax = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
E_101789be:
            if (arg2 != 0u)
            {
E_101789dc:
                XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)(1u);
;
                eax = arg2;
            }
            else
            {
E_101789c6:
                t11 = (arg2 & 0xffff0000u) | (self->field_0x48);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                *out_eax = t11;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t12 = gcZoneSubMapChangeSet(XI_CAST(unsigned char *, (*out_ecx)), 1u, t11, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_edx);
                XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)((uint8_t)t12);
;
                eax = t12;
                edx = t13;
            }
E_101789e3:
            t14 = (self->field_0x48);
            self->field_0x17c = (uint32_t)(t14);
;
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t15 = VCalibrate2_es_anmo_shared_step_a(XI_PTRP(unsigned char *, self));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u));
            t16 = (self->field_0x12c);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
            *out_edx = t16;
            t17 = (XiZone_wraps_InitArea(t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), eax, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x30317665u));
            *out_ecx = t18;
            *out_edx = t19;
            t20 = (XiZone_FindSubArea(0x30317665u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            self->field_0x50 = (uint32_t)(t20);
;
            t23 = (XiActor_fn_100852d0(0u, (*out_eax), t22, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t23;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_10178a14:
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}
