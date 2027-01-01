/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_ctor_10231250.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"

void get_do_ctor(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_eax = arg4;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t1 = (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), arg2, arg4, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)arg3 >= 0xf200u)
    {
        eax = t1;
        edx = t3;
        goto L_10231294;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    *out_eax = eax;
    *out_ecx = ecx;
    t4 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, arg3, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = 1u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = 0u;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    *out_edx = edx;
    t7 = MenuPanelsSubD_do_GetItemDataMenber(0u, arg3, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10231296;
    }
    eax = t7;
    edx = t8;
L_10231294: ;
    esi = 0u;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_10231296: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t9 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), 0u, 0u, 0u, esi, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint16_t)arg3 >= 0xf200u)
    {
        edx = t11;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        if ((uint8_t)arg6 == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg6;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            *out_eax = eax;
            *out_edx = arg5;
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); pnx_callee_eax = (*out_eax); t12 = (MenuPanelsSubD_do_roe_get_timed_record_id(arg3, arg1, arg5, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx), pnx_callee_eax); }
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
            edx = t13;
        }
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14c8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = t14;
    *out_edx = edx;
    t15 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), t14, 0u, 0u, 0xffffffffu, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t16 = (*out_edx);
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); KaBuffEntry_dtor((*out_eax), (pnx_sp0_src - 0x20u), out_ecx, out_edx); }
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return;
}
