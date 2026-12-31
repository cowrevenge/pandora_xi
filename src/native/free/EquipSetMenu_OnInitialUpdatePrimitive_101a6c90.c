/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6c90 */
#define XI_TYPED
#include "EquipSetMenu_OnInitialUpdatePrimitive_101a6c90.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"

/* not converted yet: EquipSetMenu_wraps_macro_set_default_name */
#ifdef XI_JUDGE32
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"
#ifdef XI_STACK
#define EquipSetMenu_wraps_macro_set_default_name(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(EquipSetMenu_wraps_macro_set_default_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define EquipSetMenu_wraps_macro_set_default_name(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(EquipSetMenu_wraps_macro_set_default_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t EquipSetMenu_wraps_macro_set_default_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define EquipSetMenu_wraps_macro_set_default_name(sp, ...) (EquipSetMenu_wraps_macro_set_default_name)(__VA_ARGS__)
#endif
/* not converted yet: EquipSetMenu_load_user_data */
#ifdef XI_JUDGE32
#include "EquipSetMenu_load_user_data_101a8820.h"
#ifdef XI_STACK
#define EquipSetMenu_load_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) ((uintptr_t)(uint32_t)(EquipSetMenu_load_user_data)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define EquipSetMenu_load_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) ((uintptr_t)(uint32_t)(EquipSetMenu_load_user_data)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t EquipSetMenu_load_user_data(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define EquipSetMenu_load_user_data(sp, ...) (EquipSetMenu_load_user_data)(__VA_ARGS__)
#endif
/* not converted yet: FsTinyString_init */
#ifdef XI_JUDGE32
#include "FsTinyString_init_101b9690.h"
#ifdef XI_STACK
#define FsTinyString_init(sp, a0, a2, a3, a4, a5) (FsTinyString_init)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FsTinyString_init(sp, a0, a2, a3, a4, a5) (FsTinyString_init)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FsTinyString_init(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTinyString_init(sp, ...) (FsTinyString_init)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t EquipSetMenu_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_1001b0f0_6 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_101a36f0_v11 *t3;
    struct o_10005130_9 *t4;
    uintptr_t t5;
    struct o_101a36f0_v11 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    (get_font_by_index(2u, out_eax), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = ((struct o_101a6c90_0 *)self)->f_18;
    ((struct o_101a6c90_0 *)self)->f_20 = 0u;
    if (t3 != 0)
    {
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        t4 = ((struct o_10005130_9 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), out_eax, out_ecx, out_edx)));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t5;
            *out_eax = (uintptr_t)((struct o_10005130_9 *)eax);
            *out_edx = edx;
            t6 = (EquipSetMenu_OnInitialUpdatePrimitive_shared_step((struct o_10005130_v361 *)((struct o_10005130_9 *)eax)), (struct o_101a36f0_v11 *)0);
            t7 = (*out_edx);
            eax = (uintptr_t)t6;
            edx = t7;
        }
        ((struct o_101a6c90_0 *)self)->f_18 = ((struct o_101a36f0_v11 *)eax);
    }
    *out_edx = edx;
    t8 = (FsTinyString_init(-8, (uintptr_t)((struct o_101a6c90_0 *)self)->f_18, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t9 = (*out_edx);
    t10 = (t8 & 0xffffff00u) | ((struct o_101a6c90_0 *)self)->f_24;
    t11 = ((struct o_101a6c90_0 *)self)->f_14;
    ((struct o_101a6c90_0 *)self)->f_25 = (uint8_t)0u;
    *out_edx = t9;
    t12 = ((uint32_t)EquipSetMenu_load_user_data(-12, (uintptr_t)t11, t10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        t15 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101a6c90_0 *)self)->f_24;
        t16 = EquipSetMenu_wraps_macro_set_default_name(-12, (uintptr_t)((struct o_101a6c90_0 *)self)->f_14, t15, 0u, edx, t15, &pnx_callee_ebx, out_ecx, out_edx);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    *out_edx = edx;
    return eax;
}

#undef EquipSetMenu_wraps_macro_set_default_name
#undef EquipSetMenu_load_user_data
#undef FsTinyString_init
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) EquipSetMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
