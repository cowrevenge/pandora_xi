/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131770 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_wraps_gcItemIndex_10131770.h"
#include "equip_slot_index_from_id_10131680.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t CTkEquip_CTkEquip_wraps_gcItemIndex(uintptr_t self, uintptr_t *out_ecx)
{
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_10131770_0 *)self)->f_8->f_4c;
    *out_ecx = self;
    t2 = (uintptr_t)((struct o_10131770_0 *)self)->f_8;
    t3 = equip_slot_index_from_id(t1, &reg_edx);
    t4 = (*out_ecx);
    if (((int16_t)t3) < 0)
    {
        goto L_101317aa;
    }
    eax = (uint32_t)((int16_t)t3);
    ecx = t4;
    if (((struct o_10131770_0 *)self)->a_22[(int32_t)eax] == 0u)
    {
        goto L_101317a5;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10131770_0 *)self)->a_22[(int32_t)eax];
    t5 = ((struct o_10131770_0 *)self)->a_34[(int32_t)eax];
    t6 = ((uint32_t)CTkInspect_fn_100eb490(t5, ecx, &reg_edx));
    return t6;
L_101317a5:;
    return 0u;
L_101317aa:;
    return 0u;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_wraps_gcItemIndex(a0, a1, a2) CTkEquip_CTkEquip_wraps_gcItemIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
