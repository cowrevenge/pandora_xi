/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231250 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "get_do_ctor_10231250.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"

void get_do_ctor(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10231250_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10231250_v16 *)(uintptr_t)(xi_my + (-20)))
#else
    _Alignas(16) unsigned char xi_block[11072];
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_14 (*(struct o_10231250_v16 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = arg4;
    l_24.f_0 = arg2;
    *out_eax = arg4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-40) KaBuffEntry_ctor((struct o_10025330_1 *)(&l_14), arg2, arg4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)arg3) >= 0xf200u)
    {
        eax = t1;
        edx = t3;
        goto L_10231294;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    l_20.f_0 = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    t4 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, arg3, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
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
    l_20.f_0 = arg3;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-36) MenuPanelsSubD_do_GetItemDataMenber(0u, arg3, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10231296;
    }
    eax = t7;
    edx = t8;
L_10231294:;
    esi = 0u;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_10231296:;
    l_20.f_0 = 0u;
    l_24.f_0 = esi;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((XI_AT(-48) KaBuffEntry_do_GetTableEntry((struct o_10233280_0 *)(&l_14), 0u, 0u, 0u, esi, reg_ebx, (*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint16_t)arg3) >= 0xf200u)
    {
        edx = t11;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        if (((uint8_t)arg6) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg6);
            l_20.f_0 = arg5;
            l_24.f_0 = (uintptr_t)arg1;
            l_28.f_0 = arg3;
            *out_eax = (uint32_t)eax;
            *out_edx = arg5;
            {
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                *(&l_14.a_4[0]) = *(&l_14.a_4[0]);
                *(&l_14.a_4[1]) = *(&l_14.a_4[1]);
                *(&l_14.a_4[2]) = *(&l_14.a_4[2]);
                pnx_callee_eax = (uint32_t)(*out_eax);
                t12 = ((XI_AT(-44) MenuPanelsSubD_do_roe_get_timed_record_id(arg3, (struct o_10231140_1 *)arg1, arg5, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t13 = (*out_edx);
            *(&l_14.a_4[0]) = t12;
            edx = t13;
        }
    }
    t14 = arg1->f_14c8;
    l_20.f_0 = t14;
    l_24.f_0 = 0xffffffffu;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    *out_eax = t14;
    *out_edx = edx;
    t15 = ((XI_AT(-48) KaBuffEntry_do_GetTableEntry((struct o_10233280_0 *)(&l_14), t14, 0u, 0u, 0xffffffffu, reg_ebx, (*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t16 = (*out_edx);
    {
        *out_ecx = (uintptr_t)(&l_14);
        (XI_AT(-32) KaBuffEntry_dtor((*out_eax), out_ecx, out_edx));
    }
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) get_do_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10231250_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
