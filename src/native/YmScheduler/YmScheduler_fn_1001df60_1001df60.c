/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001df60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001df60_1001df60.h"
#include "CYyTexBase_SetName_100398e0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"
#include "YmScheduler_fn_1001e070_1001e070.h"
#include "texture_object_ctor_10039920.h"

uint32_t YmScheduler_fn_1001df60(uint32_t pnx_entry, struct YmScheduler *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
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
;
    switch (pnx_entry)
    {
    case 0x1001df7fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmScheduler *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1001df7f;
    case 0x1001df8cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmScheduler *, machine_edi); goto E_1001df8c;
    case 0x1001dfe1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1001dfe1;
    case 0x1001dfe8u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1001dfe8;
    case 0x1001dfebu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001dfeb;
    default: break;
    }
E_1001df60:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = (YmScheduler_fn_1001e070(XI_PTRP(struct YmScheduler *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x48u));
    *out_edx = t3;
    t4 = Mem_AllocDefault(0x48u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        eax = t4;
        edx = t5;
E_1001df7f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t6 = (texture_object_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
            loc_14 = in_esi;
            loc_18 = in_edi;
        }
        else
        {
            eax = t6;
            edx = t7;
            esi = t6;
E_1001df8c:
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t8 = (CYyTexBase_SetName(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (36), (uint16_t)((self->field_0x34)));
            t10 = (self->field_0x36);
            t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
            xi_st16(XI_PTR(unsigned char *, esi) + (38), (uint16_t)((uint16_t)t10));
            xi_st8(XI_PTR(unsigned char *, esi) + (40), (uint8_t)(0x20u));
            xi_st8(XI_PTR(unsigned char *, esi) + (41), (uint8_t)(0x20u));
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(t11 | 8u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
            *out_eax = (((t8 & 0xffff0000u) | t10) & 0xffffff00u) | 0x20u;
            *out_edx = t11 | 8u;
            t12 = (TexMgr_Enqueue(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t13 = (*out_edx);
            t14 = (YmResource_YmResource_add_root_ref(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))) + (16)) != 1u)
            {
                eax = t14;
                edx = (XI_GLOBAL(uint32_t, 0x1047b970u));
            }
            else
            {
                eax = t14;
                edx = (XI_GLOBAL(uint32_t, 0x1047b970u));
E_1001dfe1:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                t15 = (TexObj_CreateAndUpload(esi, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            }
E_1001dfe8:
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_1001dfeb:
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_edx = edx;
    return eax;
}
