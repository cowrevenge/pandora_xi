/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245480 */
#define XI_TYPED
#include "Lobby_load_and_execute_scheduler_10245480.h"
#include "SqsSePlay_10072290.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

/* not converted yet: YmResourceFile_ReferenceLoad */
#ifdef XI_JUDGE32
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#ifdef XI_STACK
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t YmResourceFile_ReferenceLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_ReferenceLoad(sp, ...) (YmResourceFile_ReferenceLoad)(__VA_ARGS__)
#endif
void Lobby_load_and_execute_scheduler(struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10245480_v26 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uint32_t l_8;
    struct o_10010020_4 l_4;
    struct o_10245480_v26 a_8;
    a_8.f_0 = (struct o_10056b80_1 **)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_10245480_v26 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10245480_v26 *t4;
    uintptr_t t5;
    l_4.f_0 = in_esi;
    l_8 = (uint32_t)((uint32_t)arg2 + 0x17u);
    l_c.f_0 = (uintptr_t)(&a_8);
    *out_eax = (uint32_t)arg2 + 0x17u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((struct o_10245480_v26 *)YmResourceFile_ReferenceLoad(-16, 0x0u, (uintptr_t)g_1047d128, (uintptr_t)(&a_8), (uint32_t)arg2 + 0x17u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_8), (uint32_t)arg2 + 0x17u));
    }
    t2 = (*out_edx);
    if (t1->f_0 == 0)
    {
        esi = (uintptr_t)t1->f_0;
        loc_4 = in_esi;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1->f_0;
        t3 = (YmResource_AddRef((uintptr_t)(*((struct o_10056b80_1 **)esi)), eax, (uintptr_t)(*((struct o_10056b80_1 **)esi)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        l_8 = 0x6e69616du;
        l_c.f_0 = 7u;
        l_10.f_0 = (uintptr_t)(&a_8);
        *out_edx = (uintptr_t)(&a_8);
        t4 = ((struct o_10245480_v26 *)(XI_AT(-20) SqsSePlay((void *)(*((struct o_10056b80_1 **)esi)), (struct x_XiDateTime *)(&a_8), 7u, 0x6e69616du, reg_ebp, reg_ebx, reg_edi, (*out_esi), out_edx)));
        t5 = (*out_edx);
        if (t4->f_0 == 0)
        {
            loc_4 = in_esi;
        }
        else
        {
            eax = (uintptr_t)t4->f_0;
            edx = t5;
            if ((*((struct o_10056b80_1 **)eax)) == 0)
            {
                loc_4 = l_4.f_0;
            }
            else
            {
                eax = (uintptr_t)(*((struct o_10056b80_1 **)eax));
                l_8 = 0u;
                l_c.f_0 = 0u;
                (XI_AT(-16) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, ((struct o_10056b80_1 *)eax), 0u, 0u, (uintptr_t)((struct o_10056b80_1 *)eax), reg_edi, (*out_edx), (*out_esi), (struct o_10056b80_8 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
                loc_4 = l_4.f_0;
            }
        }
    }
    arg1->f_0 = esi;
    *out_esi = loc_4;
    return;
}

#undef YmResourceFile_ReferenceLoad
#undef a_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Lobby_load_and_execute_scheduler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
