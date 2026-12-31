/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc360 */
#define XI_TYPED
#include "ntTimeSet_100dc360.h"

/* not converted yet: xiGetTickCount */
#ifdef XI_JUDGE32
#include "xiGetTickCount_100d95d0.h"
#ifdef XI_STACK
#define xiGetTickCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(xiGetTickCount)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define xiGetTickCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(xiGetTickCount)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t xiGetTickCount(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define xiGetTickCount(sp, ...) (xiGetTickCount)(__VA_ARGS__)
#endif
uintptr_t ntTimeSet(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, struct o_10004f10_18 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uintptr_t esi = in_esi;
    struct o_10004f10_18 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100dc360_10 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc370;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc378;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc37f;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc383;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100dc385;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100dc38e;
        default:
            break;
    }
E_100dc360:;
    l_4 = in_esi;
    l_8 = (uintptr_t)(&a_4);
    t1 = arg_0x4;
    l_c = (uintptr_t)t1;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t2 = xiGetTickCount(-16, 0x0u, (uintptr_t)self, (uintptr_t)(&a_4), in_ebp, in_ebx, in_edi, edx, (uint32_t)esi, in_ebp, in_ebx, in_edi, (uint32_t)esi, (uintptr_t)t1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t1;
E_100dc370:;
    if (eax == 1u)
    {
        goto L_100dc38e;
    }
E_100dc378:;
    l_8 = esi;
    *out_eax = eax;
    t5 = (struct o_100dc360_10 *)((struct o_100dc360_10 *)(XI_CALL_AT(-4, (uintptr_t)g_10329470, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi)));
    eax = (uintptr_t)t5;
E_100dc37f:;
    if (eax != 0)
    {
        goto L_100dc385;
    }
E_100dc383:;
    *out_esi = l_4;
    return eax;
L_100dc385:;
E_100dc385:;
    *out_esi = l_4;
    return *(*((struct o_100dc360_10 *)eax)->f_c);
L_100dc38e:;
E_100dc38e:;
    *out_esi = in_esi;
    return (uintptr_t)arg_0x4;
    return eax;
}

#undef xiGetTickCount
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) ntTimeSet(((a0) == 0x100dc370u ? 1u : (a0) == 0x100dc378u ? 2u : (a0) == 0x100dc37fu ? 3u : (a0) == 0x100dc383u ? 4u : (a0) == 0x100dc385u ? 5u : (a0) == 0x100dc38eu ? 6u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
