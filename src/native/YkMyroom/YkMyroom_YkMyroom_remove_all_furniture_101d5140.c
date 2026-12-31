/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_remove_all_furniture_101d5140.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_DeletedAllChildren_101cea70.h"
#include "YkFurniture_dtor_101cd900.h"
#include "YkMyroom_Dislocate_101d5ea0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_actor_101d5cd0.h"
#include "YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"
#include "YkMyroom_remove_furniture_101ce7a0.h"

void YkMyroom_YkMyroom_remove_all_furniture(uint32_t pnx_entry, struct YkMyroom *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
;
    switch (pnx_entry)
    {
    case 0x101d5167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101d5167;
    case 0x101d5172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101d5172;
    case 0x101d517fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d517f;
    case 0x101d5195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d5195;
    case 0x101d519au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d519a;
    case 0x101d51a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d51a0;
    case 0x101d51a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d51a5;
    case 0x101d51abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d51ab;
    case 0x101d51b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101d51b6;
    case 0x101d51e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d51e8;
    case 0x101d523eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d523e;
    case 0x101d5247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d5247;
    case 0x101d5268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d5268;
    case 0x101d527fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d527f;
    case 0x101d52aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101d52ae;
    case 0x101d52c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101d52c3;
    default: break;
    }
E_101d5140:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    eax = (arg1 == 9u) * 0x51u;
    edx = in_edx;
    ebx = in_ebx;
    ebp = (uint32_t)(uintptr_t)(self) + (arg1 == 9u) * 0x144u + 0x4cu;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_18 = 0u;
L_101d5167: ;
E_101d5167:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_101d5172:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t1 = YkMyroom_remove_furniture(0u, XI_CAST(unsigned char *, ecx), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, in_zf, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            edx = t2;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            eax = t1;
            edx = t2;
E_101d517f:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t3 = (YkMyroom_Dislocate((uint32_t)(uintptr_t)(self), (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(ebp))), (*out_esi), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t4 = (*out_edx);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
            eax = t3;
            edx = t4;
            edi = (uint32_t)(uintptr_t)(self) + 0x4cu;
            loc_14 = 2u;
L_101d5195: ;
E_101d5195:
            ebx = 0x51u;
L_101d519a: ;
E_101d519a:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_101d51a0:
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t5 = (YkFurniture_DeletedAllChildren(XI_CAST(uint32_t *, ecx)), 0u);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
E_101d51a5:
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                goto L_101d519a;
            }
            ebx = ebx - 1u;
            edi = edi + 4u;
E_101d51ab:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
            if (loc_14 != 1u)
            {
                eax = loc_14 - 1u;
                loc_14 = loc_14 - 1u;
                goto L_101d5195;
            }
            eax = loc_14 - 1u;
E_101d51b6:
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t7 = (YkMyroom_fn_101d5e40(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            *out_edx = t8;
            t9 = (YkMyroom_SetFurnitureInitedFlag((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (t9 == 0u)
            {
                eax = t9;
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
E_101d51e8:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t12 = (YkMyroom_SetFurnitureInitedFlag(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
                t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
                t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
                t15 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))));
                t16 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
                t17 = (YkMyroom_SetFurnitureInitedFlag((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
                t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
                t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t17));
                t20 = (*out_edx);
                t21 = xi_ld32(XI_PTR(unsigned char *, t19) + (4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t21));
                t22 = (YkMyroom_SetFurnitureInitedFlag((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
                t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
                t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t22));
                t25 = (*out_edx);
                t26 = xi_ld32(XI_PTR(unsigned char *, t24) + (8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t26));
                t27 = (PlantMenu_GetWord58(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                if ((self->field_0x7e6) != (uint16_t)t27)
                {
                    eax = t27;
                }
                else
                {
                    eax = t27;
E_101d523e:
                    self->field_0x7e6 = (uint16_t)(0u);
;
                }
            }
E_101d5247:
            t28 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = arg1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t29 = CTkInspect_fn_100eb490(arg1, t28, (uint32_t *)(uintptr_t)(out_edx));
            t30 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t29));
            *out_edx = t30;
            t31 = (YkMyroom_YkMyroom_remove_furniture_by_item((uint32_t)(uintptr_t)(self), t29, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t32 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
            {
                edx = t32;
            }
            else
            {
                eax = t31;
                edx = t32;
                edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_101d5268:
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t33 = (YkFurniture_dtor(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t34 = (*out_ecx);
                t35 = (*out_edx);
                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                *out_edx = t35;
                Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
                t36 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                edx = t36;
            }
E_101d527f:
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t37 = YkMyroom_YkMyroom_find_furniture_actor(0u, XI_PTRP(struct YkMyroom *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), ebx, edi, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t38 = (*out_ecx);
            t39 = (*out_edx);
            t40 = (self->field_0x7e6);
            self->field_0x48 = (uint16_t)((uint16_t)((self->field_0x48) - 1u));
;
            self->field_0x7e6 = (uint16_t)((uint16_t)(-((uint16_t)(t40 - (uint16_t)t37) != 0u) & t37));
;
            edx = t39;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_101d52ae:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
    if ((int32_t)(loc_18 + 1u) < 81)
    {
        eax = loc_18 + 1u;
        ebp = ebp + 4u;
        loc_18 = loc_18 + 1u;
        goto L_101d5167;
    }
E_101d52c3:
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return;
}
