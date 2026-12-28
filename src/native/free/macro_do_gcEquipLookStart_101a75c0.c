/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a75c0 */
#define XI_TYPED
#include "macro_do_gcEquipLookStart_101a75c0.h"
#include "macro_set_default_name_shared_step_101a74f0.h"

/* not converted yet: gcEquipLookStart */
#ifdef XI_JUDGE32
#include "gcEquipLookStart_100e5290.h"
#ifdef XI_STACK
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcEquipLookStart(uintptr_t, uintptr_t *);
#define gcEquipLookStart(sp, ...) (gcEquipLookStart)(__VA_ARGS__)
#endif
/* not converted yet: gcEquipLookNext */
#ifdef XI_JUDGE32
#include "gcEquipLookNext_100e52c0.h"
#define gcEquipLookNext(a0) (gcEquipLookNext)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcEquipLookNext(uintptr_t *);
#endif
/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
void macro_do_gcEquipLookStart(void *self, struct o_101a75c0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint16_t *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10067160_1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10067160_1 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        *out_eax = (uintptr_t)(&arg1->a_10[0]);
        *out_ecx = (uintptr_t)self;
        t1 = macro_set_default_name_shared_step((uintptr_t)(&arg1->a_10[0]), 2u, in_edx, 2u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = ((struct o_10067160_1 *)gcEquipLookStart(-4, edx, out_eax));
        t5 = (*out_edx);
        edx = t5;
        ebp = 0u;
        esi = (uintptr_t)t4;
    L_101a75e2:;
        if (((struct o_101303e0_v4 *)esi) == 0)
        {
            goto L_101a7647;
        }
        t6 = arg1->a_10[(int32_t)(((struct o_101303e0_v4 *)esi)->f_0)].f_0;
        arg1->a_10[(int32_t)(((struct o_101303e0_v4 *)esi)->f_0)].f_0 = (uint8_t)((t6 & 0xfdu) | 1u);
        t7 = ((struct o_101303e0_v4 *)esi)->f_0;
        t8 = arg1->a_10[(int32_t)(((struct o_101303e0_v4 *)esi)->f_0)].f_0;
        t9 = ((struct o_101303e0_v4 *)esi)->f_5;
        arg1->a_10[(int32_t)t7].f_0 = (uint8_t)((uint8_t)((t8 & 3u) ^ (t9 << 2u)));
        t10 = ((struct o_101303e0_v4 *)esi)->f_4;
        arg1->a_10[(int32_t)(((struct o_101303e0_v4 *)esi)->f_0)].f_1 = (uint8_t)((uint8_t)t10);
        t11 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101303e0_v4 *)esi)->f_4;
        t12 = ((struct o_101303e0_v4 *)esi)->f_5;
        *out_eax = t12;
        *out_ecx = ((uint32_t)((uintptr_t)(&arg1->a_10[(int32_t)t7]) & 0xffffff00u)) | t10;
        *out_edx = t11;
        t13 = ((uint16_t *)CTkInspect_fn_100eb490(t12, t11, out_edx));
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0)
        {
            eax = (uintptr_t)t13;
            ecx = t14;
            edx = t15;
        }
        else
        {
            eax = (uintptr_t)t13;
            edx = t15;
            t16 = ((struct o_101303e0_v4 *)esi)->f_0;
            t17 = *((uint16_t *)eax);
            arg1->a_10[(int32_t)t16].f_2 = (uint16_t)((uint16_t)t17);
            ecx = t16;
            edx = ((uint32_t)edx & 0xffff0000u) | t17;
        }
        *out_eax = eax;
        *out_edx = edx;
        t18 = (gcEquipLookNext(out_eax), ((struct o_10067160_1 *)(*out_eax)));
        t19 = (*out_edx);
        if (((int32_t)(ebp + 1u)) < 16)
        {
            edx = t19;
            ebp = ebp + 1u;
            esi = (uintptr_t)t18;
            goto L_101a75e2;
        }
    }
L_101a7647:;
    return;
}

#undef gcEquipLookStart
#undef gcEquipLookNext
#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcEquipLookStart(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) macro_do_gcEquipLookStart((void *)(uintptr_t)(a0), (struct o_101a75c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
