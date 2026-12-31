/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014df90 */
#define XI_TYPED
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: CTkMsgWinData_fn_101284f0 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#ifdef XI_STACK
#define CTkMsgWinData_fn_101284f0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_101284f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMsgWinData_fn_101284f0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_101284f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMsgWinData_fn_101284f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_fn_101284f0(sp, ...) (CTkMsgWinData_fn_101284f0)(__VA_ARGS__)
#endif
uint32_t XiEvent_query_add_choice_object(struct o_1014df90_0 *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x108u), out_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1014e00e;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    *out_edx = edx;
    (NetCellFont_ClearWords((struct o_10023290_v51 *)esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = esi + 4u;
    *out_edx = t4;
    t5 = CTkMsgWinData_fn_101284f0(-40, (uintptr_t)arg1, esi + 4u, 0x80u, 0u, 0u, 0u, out_ecx);
    t6 = (*out_edx);
    ((struct o_1014df90_v1 *)esi)->f_106 = (uint8_t)((uint8_t)t5);
    ((struct o_1014df90_v1 *)esi)->f_104 = (uint16_t)((uint16_t)arg2);
    ((struct o_1014df90_v1 *)esi)->f_107 = (uint8_t)1u;
    *out_edx = t6;
    t7 = (XI_AT(-24) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(&self->f_14), esi, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    t10 = XI_CALL_AT(-8, (uintptr_t)c_1011d010, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    if (((int16_t)self->f_34) >= ((int32_t)((uint32_t)t10 + 0x4cu)))
    {
        eax = (uint32_t)t10 + 0x4cu;
    }
    else
    {
        eax = (uint32_t)t10 + 0x4cu;
        self->f_34 = (uint16_t)((uint16_t)((uint32_t)eax));
    }
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)arg2);
L_1014e00e:;
    return (uint32_t)eax & 0xffff0000u;
    return (uint32_t)eax;
}

#undef CTkMsgWinData_fn_101284f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_query_add_choice_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) XiEvent_query_add_choice_object((struct o_1014df90_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
