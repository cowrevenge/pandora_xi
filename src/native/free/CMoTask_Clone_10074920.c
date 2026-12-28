/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074920 */
#define XI_TYPED
#include "CMoTask_Clone_10074920.h"
#include "CMoTask_Clone_shared_step_10074850.h"

/* not converted yet: Mem_AllocFromArea */
#ifdef XI_JUDGE32
#include "Mem_AllocFromArea_10028fd0.h"
#ifdef XI_STACK
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mem_AllocFromArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mem_AllocFromArea(sp, ...) (Mem_AllocFromArea)(__VA_ARGS__)
#endif
/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#ifdef XI_STACK
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_Constructor(sp, ...) (CMoTask_Constructor)(__VA_ARGS__)
#endif
/* not converted yet: YmTask_fn_100749f0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100749f0_100749f0.h"
#ifdef XI_STACK
#define YmTask_fn_100749f0(sp, a0, a2, a3, a4) (YmTask_fn_100749f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmTask_fn_100749f0(sp, a0, a2, a3, a4) (YmTask_fn_100749f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmTask_fn_100749f0(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_fn_100749f0(sp, ...) (YmTask_fn_100749f0)(__VA_ARGS__)
#endif
uintptr_t CMoTask_Clone(uint32_t pnx_entry, struct o_10074920_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10074920_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10074948;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10074953;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10074955;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_1007498a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10074990;
        default:
            break;
    }
E_10074920:;
    g_1047d13d = (uint8_t)1u;
    *out_edx = in_edx;
    t1 = ((uint32_t)Mem_AllocFromArea(-28, (*out_ecx), arg1, 4u, 0u, edi, esi, out_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0u)
    {
        edx = t2;
    E_10074953:;
        ebp = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_10074948:;
        t3 = CMoTask_Constructor(-16, eax, eax, edx, out_eax, out_edx);
        t4 = (*out_edx);
        edx = t4;
        ebp = t3;
    }
E_10074955:;
    g_1047d13d = (uint8_t)0u;
    esi = (uintptr_t)self;
    edi = (uintptr_t)((struct o_10074920_v53 *)ebp);
    ecx = (uint32_t)arg1 >> 2u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg1 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_10074920_v53 *)ebp)->f_8 = 0u;
    ((struct o_10074920_v53 *)ebp)->f_c = 0u;
    ((struct o_10074920_v53 *)ebp)->f_10 = 0u;
    ((struct o_10074920_v53 *)ebp)->f_24 = 0u;
    ((struct o_10074920_v53 *)ebp)->f_28 = 0u;
    if (self->f_10 == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = self->f_10;
    E_1007498a:;
        *out_eax = 0u;
        *out_edx = edx;
        t5 = (CMoTask_Clone_shared_step((struct o_10074850_0 *)((struct o_10060990_3 *)ecx), (struct o_100747f0_v29 *)((struct o_100747d0_1 *)ebp)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10074990:;
    *out_eax = eax;
    t7 = (YmTask_fn_100749f0(-16, ebp, out_eax, out_ecx, out_edx), (*out_eax));
    XI_CALL_AT(-12, (uintptr_t)self->f_0->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)ebp);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
    return eax;
}

#undef Mem_AllocFromArea
#undef CMoTask_Constructor
#undef YmTask_fn_100749f0
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Clone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoTask_Clone(((a0) == 0x10074948u ? 1u : (a0) == 0x10074953u ? 2u : (a0) == 0x10074955u ? 3u : (a0) == 0x1007498au ? 4u : (a0) == 0x10074990u ? 5u : 0u), (struct o_10074920_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10074920_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
