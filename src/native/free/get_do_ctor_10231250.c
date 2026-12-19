/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_ctor_10231250.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"

void get_do_ctor(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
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
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_eax = arg4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    t1 = (KaBuffEntry_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), arg2, arg4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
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
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t7 = MenuPanelsSubD_do_GetItemDataMenber(0u, arg3, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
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
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), 0u, 0u, esi, 0u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
            t12 = pnx_gcall(0x10231140u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
            edx = t13;
        }
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (5320));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = t14;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-28)));
    t15 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), 0u, 0u, 0xffffffffu, t14, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    (KaBuffEntry_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return;
}
