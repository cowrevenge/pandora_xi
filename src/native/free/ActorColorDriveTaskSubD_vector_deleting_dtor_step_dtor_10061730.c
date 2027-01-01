/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor_10061730.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "forward_to_YmAttachments_GetCaster_stub_10061720.h"

void ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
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
    switch (pnx_entry)
    {
    case 0x1006174eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006174e;
    case 0x1006176bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1006176b;
    case 0x10061792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10061792;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032bdc0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032bda4u));
    *out_edx = in_edx;
    { *out_ecx = (uint32_t)(uintptr_t)(self); t1 = forward_to_YmAttachments_GetCaster_stub((*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1006174e: ;
        *out_eax = eax;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
        { *out_ecx = (uint32_t)(uintptr_t)(self); t4 = forward_to_YmAttachments_GetCaster_stub((*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4));
        t6 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x408u)), 0x12u, 0u, t4, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t6)) != t3)
        {
            eax = t6;
            edx = t8;
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            ecx = t7;
            edx = t8;
    E_1006176b: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
            { xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); *out_ecx = (uint32_t)(uintptr_t)(self); t9 = forward_to_YmAttachments_GetCaster_stub((*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t9));
            t10 = xi_ld32(XI_PTR(unsigned char *, t9));
            t11 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x64u)), 0x12u, 0u, t9, 0u, 1u, 0u);
            t12 = (*out_edx);
            { *out_ecx = (uint32_t)(uintptr_t)(self); t13 = forward_to_YmAttachments_GetCaster_stub((*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, t13));
            t15 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x50u)), 0x12u, 0u, t13, 0u, 1u, 1u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    E_10061792: ;
    *out_eax = eax;
    *out_edx = edx;
    t17 = YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t18 = (*out_edx);
    { *out_edx = t18; CMoTask_Destructor((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x14u), out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
}
