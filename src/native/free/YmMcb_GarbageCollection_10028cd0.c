/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028cd0 */
#define XI_TYPED
#include "YmMcb_GarbageCollection_10028cd0.h"

/* not converted yet: MemBlock_AllocFromFront */
#ifdef XI_JUDGE32
#include "MemBlock_AllocFromFront_10028850.h"
#ifdef XI_STACK
#define MemBlock_AllocFromFront(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MemBlock_AllocFromFront)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define MemBlock_AllocFromFront(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MemBlock_AllocFromFront)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t MemBlock_AllocFromFront(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MemBlock_AllocFromFront(sp, ...) (MemBlock_AllocFromFront)(__VA_ARGS__)
#endif
/* not converted yet: MemBlock_AllocFromBack */
#ifdef XI_JUDGE32
#include "MemBlock_AllocFromBack_10028930.h"
#ifdef XI_STACK
#define MemBlock_AllocFromBack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(MemBlock_AllocFromBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define MemBlock_AllocFromBack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(MemBlock_AllocFromBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t MemBlock_AllocFromBack(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MemBlock_AllocFromBack(sp, ...) (MemBlock_AllocFromBack)(__VA_ARGS__)
#endif
/* not converted yet: MemBlock_GetSize */
#ifdef XI_JUDGE32
#include "MemBlock_GetSize_10028b90.h"
#define MemBlock_GetSize(a0, a1) (MemBlock_GetSize)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MemBlock_GetSize(uintptr_t, uintptr_t *);
#endif
void YmMcb_GarbageCollection(uint32_t pnx_entry, struct o_10028850_v148 *arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_1000c050_v5 *t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10028cd0_v255 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_1000c050_v5 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028ce1;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028ceb;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028cf1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028cfc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d03;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d08;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d26;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d2a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d3c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d6a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d78;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d89;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d8e;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d98;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028d9e;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028da9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028db0;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028db5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028dcf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028dd3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028de5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028e0f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028e1d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028e2e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c.f_0;
            goto E_10028e47;
        default:
            break;
    }
    if (g_104570ec != 0u)
    {
        goto L_10028d8e;
    }
E_10028ce1:;
    eax = arg_0x4;
    edx = in_edx;
    esi = (uintptr_t)arg2;
L_10028ceb:;
E_10028ceb:;
    if (((struct o_10028cd0_v170 *)esi)->f_4 != 1u)
    {
        goto L_10028cfc;
    }
E_10028cf1:;
    if ((((struct o_10028cd0_v171 *)esi)->f_18 & 1u) == 1u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10028cd0_v171 *)esi)->f_18 & 1u);
        goto L_10028d08;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10028cd0_v171 *)esi)->f_18 & 1u);
L_10028cfc:;
E_10028cfc:;
    if (((struct o_100057d0_v234 *)esi)->f_c != eax)
    {
        esi = ((struct o_100057d0_v234 *)esi)->f_c;
        goto L_10028ceb;
    }
E_10028d03:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10028d08:;
E_10028d08:;
    *out_eax = (uintptr_t)((struct o_10028850_2 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10028850_2 *)(*out_eax));
        t1 = (MemBlock_GetSize((uintptr_t)((struct o_10028850_v77 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10028850_2 *)(*out_eax));
        t4 = MemBlock_AllocFromFront(-36, 0x0u, t1, (uintptr_t)((struct o_10028850_2 *)eax), (uintptr_t)arg2, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        goto L_10028e47;
    }
    eax = t4;
    edx = t5;
    edi = t4;
E_10028d26:;
    if ((uint32_t)edi > (uint32_t)esi)
    {
    E_10028d2a:;
        t6 = 1u - g_104570ec;
        g_104570ec = t6;
        eax = t6;
    }
E_10028d3c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (MemBlock_GetSize((uintptr_t)((struct o_10028cd0_v217 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = ((struct o_10028cd0_v217 *)esi)->f_20;
    arg_0x4 = t7;
    XI_CALL_AT(-16, (uintptr_t)t8->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20), (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20));
    t9 = ((struct o_10028cd0_v217 *)esi)->f_1c;
    t10 = (uint32_t)arg_0x4;
    ((struct o_10028cd0_v224 *)edi)->f_1c = t9;
    if ((t10 - 1u) < 0x20u)
    {
        eax = t9;
        ebx = (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20);
        ebp = (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20);
    }
    else
    {
        ecx = t10 - 1u;
        ebx = (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20);
        ebp = (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20);
    E_10028d6a:;
        arg_0x4 = (uint32_t)ecx - 0x1fu;
        eax = (uint32_t)ecx + (uint32_t)edi;
        ecx = (uint32_t)ecx - 0x1fu;
        edx = (uint32_t)esi - (uint32_t)edi;
    L_10028d78:;
    E_10028d78:;
        ((uint8_t *)eax)[0] = (uint8_t)((uint8_t *)eax)[(int32_t)((uint32_t)edx)];
        t11 = (uint32_t)arg_0x4 - 1u;
        t12 = arg_0x4;
        arg_0x4 = t11;
        if (t12 != 1u)
        {
            eax = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)eax) - 1)));
            ecx = t11;
            goto L_10028d78;
        }
        eax = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)eax) - 1)));
    E_10028d89:;
    }
L_10028e2e:;
E_10028e2e:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10028cd0_v255 **)ebx));
    t26 = *((struct o_10028cd0_v255 **)ebx);
    t27 = XI_CALL_AT(-16, (uintptr_t)t26->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10028cd0_v255 **)ebx), (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    XI_CALL_AT(-16, (uintptr_t)c_10028ac0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t30 = (((struct o_1001b780_0 *)edi)->f_18 & 0xffffff00u) | ((uint8_t)(((struct o_1001b780_0 *)edi)->f_18 | 1u));
    ((struct o_1001b780_0 *)edi)->f_18 = t30;
L_10028e47:;
E_10028e47:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10028d8e:;
E_10028d8e:;
    t13 = arg_0x4;
    ecx = t13;
    edx = in_edx;
    esi = t13;
L_10028d98:;
E_10028d98:;
    if (((struct o_10028cd0_v170 *)esi)->f_4 != 1u)
    {
        goto L_10028da9;
    }
E_10028d9e:;
    if ((((struct o_10028cd0_v171 *)esi)->f_18 & 1u) == 1u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10028cd0_v171 *)esi)->f_18 & 1u);
        goto L_10028db5;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10028cd0_v171 *)esi)->f_18 & 1u);
L_10028da9:;
E_10028da9:;
    if (((struct o_10028cd0_v279 *)esi)->f_8 != (uintptr_t)arg2)
    {
        esi = ((struct o_10028cd0_v279 *)esi)->f_8;
        goto L_10028d98;
    }
E_10028db0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10028db5:;
E_10028db5:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (MemBlock_GetSize((uintptr_t)((struct o_10028850_v77 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    {
        l_1c.f_0 = ecx;
        pnx_callee_eax = (*out_eax);
        t17 = MemBlock_AllocFromBack(-36, 0x0u, t14, (uintptr_t)arg2, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t18 = (*out_edx);
    if (t17 == 0)
    {
        goto L_10028e47;
    }
    eax = t17;
    edx = t18;
    edi = t17;
E_10028dcf:;
    if ((uint32_t)edi < (uint32_t)esi)
    {
    E_10028dd3:;
        t19 = 1u - g_104570ec;
        g_104570ec = t19;
        eax = t19;
    }
E_10028de5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (MemBlock_GetSize((uintptr_t)((struct o_10028cd0_v217 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = ((struct o_10028cd0_v217 *)esi)->f_20;
    arg_0x4 = t20;
    XI_CALL_AT(-16, (uintptr_t)t21->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20), (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20));
    t22 = ((struct o_10028cd0_v217 *)esi)->f_1c;
    t23 = (uint32_t)arg_0x4;
    ((struct o_10028cd0_v224 *)edi)->f_1c = t22;
    if ((t23 - 1u) < 0x20u)
    {
        eax = t22;
        ebx = (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20);
        ebp = (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20);
    }
    else
    {
        ecx = t23 - 1u;
        ebx = (uintptr_t)(&((struct o_10028cd0_v224 *)edi)->p_20);
        ebp = (uintptr_t)(&((struct o_10028cd0_v217 *)esi)->f_20);
    E_10028e0f:;
        arg_0x4 = (uint32_t)ecx - 0x1fu;
        eax = (uint32_t)ecx + (uint32_t)edi;
        ecx = (uint32_t)ecx - 0x1fu;
        edx = (uint32_t)esi - (uint32_t)edi;
    L_10028e1d:;
    E_10028e1d:;
        ((uint8_t *)eax)[0] = (uint8_t)((uint8_t *)eax)[(int32_t)((uint32_t)edx)];
        t24 = (uint32_t)arg_0x4 - 1u;
        t25 = arg_0x4;
        arg_0x4 = t24;
        if (t25 != 1u)
        {
            eax = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)eax) - 1)));
            ecx = t24;
            goto L_10028e1d;
        }
        eax = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)eax) - 1)));
    }
    goto L_10028e2e;
    return;
}

#undef MemBlock_AllocFromFront
#undef MemBlock_AllocFromBack
#undef MemBlock_GetSize
#undef l_10
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_GarbageCollection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) YmMcb_GarbageCollection(((a0) == 0x10028ce1u ? 1u : (a0) == 0x10028cebu ? 2u : (a0) == 0x10028cf1u ? 3u : (a0) == 0x10028cfcu ? 4u : (a0) == 0x10028d03u ? 5u : (a0) == 0x10028d08u ? 6u : (a0) == 0x10028d26u ? 7u : (a0) == 0x10028d2au ? 8u : (a0) == 0x10028d3cu ? 9u : (a0) == 0x10028d6au ? 10u : (a0) == 0x10028d78u ? 11u : (a0) == 0x10028d89u ? 12u : (a0) == 0x10028d8eu ? 13u : (a0) == 0x10028d98u ? 14u : (a0) == 0x10028d9eu ? 15u : (a0) == 0x10028da9u ? 16u : (a0) == 0x10028db0u ? 17u : (a0) == 0x10028db5u ? 18u : (a0) == 0x10028dcfu ? 19u : (a0) == 0x10028dd3u ? 20u : (a0) == 0x10028de5u ? 21u : (a0) == 0x10028e0fu ? 22u : (a0) == 0x10028e1du ? 23u : (a0) == 0x10028e2eu ? 24u : (a0) == 0x10028e47u ? 25u : 0u), (struct o_10028850_v148 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
