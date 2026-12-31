/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c060 */
#define XI_TYPED
#include "YkWndSearchMain_EditHead_1020c060.h"
#include "YkWndListItem_Set_101f4b20.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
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
uint32_t YkWndSearchMain_EditHead(struct o_1020c060_0 *self, struct o_10142e80_v361 *arg1, struct o_1020c060_2 *arg2, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_58 != 3u)
    {
        goto L_1020c06f;
    }
    return in_eax & 0xffffff00u;
L_1020c06f:;
    arg2->f_4 = (uint8_t)0u;
    t1 = self->a_8fc[0];
    *out_eax = t1;
    t2 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x20u, t1, in_edx, out_edx);
    t3 = (*out_edx);
    t4 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x60808080u, 4u, 1u, (uintptr_t)(&arg2->f_4), t3, out_edx);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    arg1->f_48 = (uintptr_t)arg2;
    if (self->f_58 == 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = self->f_58;
        goto L_1020c0b8;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = self->f_58;
    if (ebx != 2u)
    {
        goto L_1020c0c7;
    }
L_1020c0b8:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = StringPageDestroyAll(-16, 0u, 0x13u, 0u, 0xeu, 0x13u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    arg1->f_4c = t7;
    eax = t7;
    ecx = t8;
    edx = t9;
L_1020c0c7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = StringPageDestroyAll(-16, 0u, 0x27u, 0u, 9u, 0x27u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t12;
    t13 = ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&arg2->f_4), (uintptr_t)(&g_1034f7e0), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->f_4), (uintptr_t)(&g_1034f7e0)));
    t14 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef StringPageDestroyAll
#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_EditHead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkWndSearchMain_EditHead((struct o_1020c060_0 *)(uintptr_t)(a0), (struct o_10142e80_v361 *)(uintptr_t)(a1), (struct o_1020c060_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
