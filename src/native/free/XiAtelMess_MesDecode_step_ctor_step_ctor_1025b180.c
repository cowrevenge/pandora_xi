/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b180 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_step_ctor_1025b180.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgTextSubG_get_member_indirect_10258ab0.h"
#include "DmsgTextSubG_get_member_indirect_b_10258ad0.h"
#include "DmsgTextSubG_get_member_indirect_c_10258ae0.h"
#include "DmsgText_LinkNode_1025b120.h"
#include "KaBuffData_ctor_1018d2b0.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_step_ctor(struct o_1025a250_1 *self, struct o_10040220_v615 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uint32_t edx;
    struct o_1025b180_v2 *esi;
    struct o_1025b180_v2 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((struct o_1025b180_v2 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_1025b1ea;
    }
    edx = t2;
    esi = t1;
    esi->f_4 = 0u;
    esi->f_8 = 7u;
    esi->f_0 = (uintptr_t)c_1033cee0;
    *out_edx = edx;
    t3 = (DmsgTextSubG_get_member_indirect((struct o_1000be50_v51 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    esi->f_c = (uint32_t)t3;
    *out_edx = t4;
    ((XI_AT(-16) KaBuffData_ctor((uintptr_t)(&esi->p_18), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    esi->f_24 = (uintptr_t)arg1;
    esi->f_0 = (uintptr_t)c_1033cee4;
    *out_edx = t5;
    t6 = (DmsgTextSubG_get_member_indirect_b((struct o_10009710_1 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    esi->f_10 = t6;
    *out_edx = t7;
    t8 = (DmsgTextSubG_get_member_indirect_c((struct o_1000c050_v3 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t9 = (uint32_t)(*out_edx);
    esi->f_14 = t8;
    *out_edx = t9;
    (DmsgText_LinkNode((struct o_1025a0e0_1 *)self, (struct o_10018310_3 *)esi, edx, &pnx_callee_ecx, out_edx), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return (uint32_t)eax;
L_1025b1ea:;
    *out_edx = edx;
    (DmsgText_LinkNode((struct o_1025a0e0_1 *)self, 0, edx, &pnx_callee_ecx, out_edx), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelMess_MesDecode_step_ctor_step_ctor((struct o_1025a250_1 *)(uintptr_t)(a0), (struct o_10040220_v615 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
