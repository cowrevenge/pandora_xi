/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2e70 */
#define XI_TYPED
#include "XiFileImpl_fn_101c2e70_101c2e70.h"
#include "XiFileImpl_XiFileImpl_parse_response_code_101c2ef9.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t XiFileImpl_fn_101c2e70(uint32_t pnx_entry, struct o_101c2c80_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_101c2c80_0 *machine_ebp, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1240)))
#define l_4d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1236)))
#define l_4d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1232)))
#define l_4cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1228)))
#define l_4c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1224)))
#define l_4c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1220)))
#define l_4c0 (*(struct o_10083230_v4 *)(uintptr_t)(xi_my + (-1216)))
#define l_380 (*(struct o_n22377 *)(uintptr_t)(xi_my + (-896)))
#else
    struct o_10005a40_v6732 l_4d8;
    struct o_10005a40_v6732 l_4d4;
    struct o_10005a40_v6732 l_4d0;
    struct o_10005a40_v6732 l_4cc;
    struct o_10005a40_v6732 l_4c8;
    struct o_10005a40_v6732 l_4c4;
    struct o_10083230_v4 l_4c0;
    struct o_n22377 l_380;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4c4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_ebp = l_4c8.f_0;
            *out_ebp = l_4c8.f_0;
            goto E_101c2e89;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_101c2ea3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            in_ebp = l_4c8.f_0;
            *out_ebp = l_4c8.f_0;
            goto E_101c2ea8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_101c2ec1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_101c2ec4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_101c2ecb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_101c2ede;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_4c4 = l_4c4.f_0;
            goto E_101c2ee7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101c2eee;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_4c4 = l_4c4.f_0;
            goto E_100101c2ef9;
        default:
            break;
    }
    l_4c8.f_0 = in_ebp;
    if (self->f_d0 == 0u)
    {
    E_101c2ea8:;
        l_4cc.f_0 = (uintptr_t)(&self->p_1f4);
        l_4d0.f_0 = (uintptr_t)(&g_1037cbb4);
        l_4d4.f_0 = (uintptr_t)(&l_380);
        *out_eax = (uintptr_t)(&self->p_1f4);
        *out_edx = in_edx;
        {
            l_4cc.f_0 = (uintptr_t)(&self->p_1f4);
            pnx_callee_eax = (*out_eax);
            t3 = ((uint32_t)fn_10312031(-1240, 0x0u, (*out_ecx), (uintptr_t)(&l_380), (uintptr_t)(&g_1037cbb4), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_380), (uintptr_t)(&g_1037cbb4)));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    E_101c2ec1:;
    }
    else
    {
    E_101c2e89:;
        l_4cc.f_0 = (uintptr_t)(&self->p_1f4);
        l_4d0.f_0 = (uintptr_t)(&self->f_d0);
        l_4d4.f_0 = (uintptr_t)(&g_1037cbbc);
        l_4d8.f_0 = (uintptr_t)(&l_380);
        *out_eax = (uintptr_t)(&self->f_d0);
        *out_edx = (uintptr_t)(&l_380);
        {
            l_4d0.f_0 = (uintptr_t)(&self->f_d0);
            l_4cc.f_0 = (uintptr_t)(&self->p_1f4);
            pnx_callee_eax = (*out_eax);
            t1 = ((uint32_t)fn_10312031(-1244, 0x0u, (*out_ecx), (uintptr_t)(&l_380), (uintptr_t)(&g_1037cbbc), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_380), (uintptr_t)(&g_1037cbbc)));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    E_101c2ea3:;
    }
E_101c2ec4:;
    {
        *out_ecx = (uintptr_t)self;
        XiFileImpl_fileThreadStop((*out_eax), out_ecx, out_edx);
    }
    t5 = (*out_ecx);
    ecx = t5;
E_101c2ecb:;
    l_4cc.f_0 = (uintptr_t)(&l_4c0);
    l_4d0.f_0 = (uintptr_t)(&l_380);
    *out_eax = (uintptr_t)(&l_380);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_4c0);
    t6 = XI_CALL_AT(-1224, (uintptr_t)g_10329128, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_380), (uintptr_t)(&l_4c0));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_101c2ede:;
    l_4c4.f_0 = eax;
    if (eax != 0xffffffffu)
    {
        loc_4c4 = eax;
        goto L_100101c2ef9;
    }
E_101c2ee7:;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        t9 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    eax = t9;
E_101c2eee:;
    *out_ebp = l_4c8.f_0;
    return 0xffffffffu;
L_100101c2ef9:;
E_100101c2ef9:;
    l_4c4.f_0 = loc_4c4;
    *out_ebp = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_parse_response_code(0u, 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct o_101bf7f0_1 *)(*out_ebp), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

#undef fn_10312031
#undef l_380
#undef l_4c0
#undef l_4c4
#undef l_4c8
#undef l_4cc
#undef l_4d0
#undef l_4d4
#undef l_4d8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fn_101c2e70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) XiFileImpl_fn_101c2e70(((a0) == 0x101c2e89u ? 1u : (a0) == 0x101c2ea3u ? 2u : (a0) == 0x101c2ea8u ? 3u : (a0) == 0x101c2ec1u ? 4u : (a0) == 0x101c2ec4u ? 5u : (a0) == 0x101c2ecbu ? 6u : (a0) == 0x101c2edeu ? 7u : (a0) == 0x101c2ee7u ? 8u : (a0) == 0x101c2eeeu ? 9u : (a0) == 0x100101c2ef9u ? 10u : 0u), (struct o_101c2c80_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c2c80_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
