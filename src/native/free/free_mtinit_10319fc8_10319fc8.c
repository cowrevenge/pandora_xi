/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319fc8 */
#define XI_TYPED
#include "free_mtinit_10319fc8_10319fc8.h"
#include "free_initptd_1031a03a_1031a03a.h"
#include "free_mtinitlocks_1031cf81_1031cf81.h"

/* not converted yet: fn_103175f0 */
#ifdef XI_JUDGE32
#include "fn_103175f0_103175f0.h"
#ifdef XI_STACK
#define fn_103175f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fn_103175f0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define fn_103175f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fn_103175f0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t fn_103175f0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103175f0(sp, ...) (fn_103175f0)(__VA_ARGS__)
#endif
uint32_t free_mtinit_10319fc8(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_10005130_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10005130_9 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319fce;
        case 2:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319fd4;
        case 3:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319fde;
        case 4:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319fe7;
        case 5:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319fef;
        case 6:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10319ffc;
        case 7:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1031a000;
        case 8:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1031a006;
        case 9:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1031a00d;
        case 10:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1031a018;
        default:
            break;
    }
E_10319fc8:;
    t1 = (uint32_t)(XI_AT(-8) free_mtinitlocks_1031cf81(self, in_edx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10319fce:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-4, (uintptr_t)g_103290cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10319fd4:;
    g_103d0900 = eax;
    if (eax == 0xffffffffu)
    {
        goto L_1031a018;
    }
E_10319fde:;
    *out_eax = eax;
    t7 = ((struct o_10005130_9 *)fn_103175f0(-16, 0x0u, ecx, 1u, 0x74u, in_ebx, in_edi, edx, esi, in_fs_base, in_edi, esi, 0x74u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
E_10319fe7:;
    if (((struct o_10005130_9 *)eax) == 0)
    {
        goto L_1031a018;
    }
    esi = (uintptr_t)((struct o_10005130_9 *)eax);
E_10319fef:;
    *out_eax = eax;
    *out_ecx = 0x74u;
    *out_edx = edx;
    t9 = XI_CALL_AT(-4, (uintptr_t)g_1032927c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)g_103d0900, (uintptr_t)esi);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10319ffc:;
    if (eax == 0)
    {
        goto L_1031a018;
    }
E_1031a000:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (free_initptd_1031a03a((struct o_1031a03a_0 *)esi, &pnx_callee_eax), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    loc_8 = esi;
E_1031a006:;
    *out_eax = eax;
    t14 = XI_CALL_AT(-4, (uintptr_t)g_10329218, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t14;
E_1031a00d:;
    t15 = ((struct o_10005130_v361 *)esi)->f_4;
    ((struct o_10005130_v361 *)esi)->f_4 = 0xffffffffu;
    ((struct o_10005130_v361 *)esi)->f_0 = eax;
    *out_esi = in_esi;
    return 1u;
L_1031a018:;
E_1031a018:;
    *out_esi = in_esi;
    return 0u;
    return (uint32_t)eax;
}

#undef fn_103175f0
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtinit_10319fc8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) free_mtinit_10319fc8(((a0) == 0x10319fceu ? 1u : (a0) == 0x10319fd4u ? 2u : (a0) == 0x10319fdeu ? 3u : (a0) == 0x10319fe7u ? 4u : (a0) == 0x10319fefu ? 5u : (a0) == 0x10319ffcu ? 6u : (a0) == 0x1031a000u ? 7u : (a0) == 0x1031a006u ? 8u : (a0) == 0x1031a00du ? 9u : (a0) == 0x1031a018u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005130_9 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
