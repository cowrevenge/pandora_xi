/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186c60 */
#define XI_TYPED
#include "YmMldRes_InitArea_10186c60.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: XiArea_ctor_P14YmResourceFileUi */
#ifdef XI_JUDGE32
#include "XiArea_ctor_P14YmResourceFileUi_101873a0.h"
#ifdef XI_STACK
#define XiArea_ctor_P14YmResourceFileUi(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(XiArea_ctor_P14YmResourceFileUi)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiArea_ctor_P14YmResourceFileUi(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(XiArea_ctor_P14YmResourceFileUi)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiArea_ctor_P14YmResourceFileUi(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiArea_ctor_P14YmResourceFileUi(sp, ...) (XiArea_ctor_P14YmResourceFileUi)(__VA_ARGS__)
#endif
uintptr_t YmMldRes_InitArea(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10186c60_3 *arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10001e70_v183 *t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186c6d;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186c76;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186c7b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186c8c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186c9b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186ca3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10186ca4;
        default:
            break;
    }
E_10186c60:;
    if (arg2->a_0[0].f_70 != 0)
    {
        eax = arg2->a_0[0].f_70;
    }
    else
    {
    E_10186c6d:;
        if (((int32_t)arg2->a_0[0].f_68) <= 0)
        {
            eax = arg2->a_0[0].f_68;
        }
        else
        {
            eax = arg2->a_0[0].f_68;
        E_10186c76:;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = 0u;
        L_10186c7b:;
        E_10186c7b:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = (uint32_t)(XI_AT(-20) Mem_AllocDefault(0x1acu, edx, out_ecx, out_edx));
            t2 = (uint32_t)(*out_ecx);
            t3 = (uint32_t)(*out_edx);
            if (t1 == 0u)
            {
                ecx = t2;
                edx = t3;
            }
            else
            {
                eax = t1;
            E_10186c8c:;
                t4 = arg2->a_0[0].f_6c[(int32_t)esi];
                *out_edx = (uintptr_t)t4;
                XiArea_ctor_P14YmResourceFileUi(-24, eax, arg1, (uintptr_t)t4, 0u, 0u, 0u, edx, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, (uintptr_t)t4);
                t5 = (*out_ecx);
                t6 = (*out_edx);
                ecx = t5;
                edx = t6;
            }
        E_10186c9b:;
            if (((int32_t)(esi + 1u)) < ((int32_t)arg2->a_0[0].f_68))
            {
                eax = arg2->a_0[0].f_68;
                esi = esi + 1u;
                goto L_10186c7b;
            }
            eax = arg2->a_0[0].f_68;
        E_10186ca3:;
        }
    }
E_10186ca4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef XiArea_ctor_P14YmResourceFileUi
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMldRes_InitArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YmMldRes_InitArea(((a0) == 0x10186c6du ? 1u : (a0) == 0x10186c76u ? 2u : (a0) == 0x10186c7bu ? 3u : (a0) == 0x10186c8cu ? 4u : (a0) == 0x10186c9bu ? 5u : (a0) == 0x10186ca3u ? 6u : (a0) == 0x10186ca4u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10186c60_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
