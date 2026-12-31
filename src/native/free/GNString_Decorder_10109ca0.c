/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109ca0 */
#define XI_TYPED
#include "GNString_Decorder_10109ca0.h"

/* not converted yet: fn_1031479c */
#ifdef XI_JUDGE32
#include "fn_1031479c_1031479c.h"
#ifdef XI_STACK
#define fn_1031479c(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031479c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define fn_1031479c(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031479c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_1031479c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_1031479c(sp, ...) (fn_1031479c)(__VA_ARGS__)
#endif
void GNString_Decorder(uintptr_t self, struct o_10004dd0_v16 *arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_0 == 0u)
    {
        edi = (uintptr_t)arg1;
        goto L_10109d66;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | arg1->f_0;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)arg1;
L_10109cb3:;
    if (((uint8_t)ebx) != 0x5cu)
    {
        goto L_10109d2e;
    }
    if (((struct o_10109ca0_v9 *)esi)->f_1 != 0x22u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109ca0_v9 *)esi)->f_1;
        goto L_10109cca;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109ca0_v9 *)esi)->f_1;
    ((struct o_10004f10_v366 *)edi)->f_0 = (uint8_t)((uint8_t)eax);
    esi = (uintptr_t)((((struct o_10109ca0_v9 *)esi) + (1)));
    edi = (uintptr_t)((((struct o_10004f10_v366 *)edi) + (1)));
L_10109d5c:;
    if ((*((uint8_t *)esi)) != 0u)
    {
        ebx = (ebx & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_10109cb3;
    }
L_10109d66:;
    *((uint8_t *)edi) = (uint8_t)0u;
    return;
L_10109cca:;
    if (((uint8_t)eax) != 0x6eu)
    {
        goto L_10109cda;
    }
    ((struct o_10004f10_v366 *)edi)->f_0 = (uint8_t)0xau;
    esi = (uintptr_t)((((struct o_10109ca0_v9 *)esi) + (1)));
    edi = (uintptr_t)((((struct o_10004f10_v366 *)edi) + (1)));
    goto L_10109d5c;
L_10109cda:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = fn_1031479c(-20, (*out_ecx), (uint8_t)eax, edx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10109d2e;
    }
    ecx = t2;
    edx = t3;
    t4 = ((struct o_10109ca0_v9 *)esi)[1].f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = fn_1031479c(-20, (*out_ecx), t4, edx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_10109d2e;
    }
    edx = t7;
    t8 = ((struct o_10109ca0_v9 *)esi)[1].f_1;
    *out_ecx = t8;
    *out_edx = edx;
    t9 = fn_1031479c(-20, (*out_ecx), t8, edx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10109d2e;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    t12 = ((struct o_10109ca0_v9 *)esi)[1].f_1;
    t13 = ((struct o_10109ca0_v9 *)esi)[1].f_0;
    t14 = ((struct o_10109ca0_v9 *)esi)->f_1;
    ((struct o_10004f10_v366 *)edi)->f_0 = (uint8_t)((uint8_t)(t12 + ((uint8_t)((((uint8_t)(t13 + ((uint8_t)(t14 << 3u)))) * 8u) + 0x50u))));
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t12 + ((uint8_t)((((uint8_t)(t13 + ((uint8_t)(t14 << 3u)))) * 8u) + 0x50u))));
    ebx = (ebx & 0xffffff00u) | t12;
    esi = (uintptr_t)((((struct o_10109ca0_v9 *)esi) + (2)));
    edi = (uintptr_t)((((struct o_10004f10_v366 *)edi) + (1)));
    goto L_10109d5c;
L_10109d2e:;
    if (((int8_t)ebx) >= 0)
    {
        goto L_10109d52;
    }
    if (((struct o_10109ca0_v9 *)esi)->f_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109ca0_v9 *)esi)->f_1;
        goto L_10109d52;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10109ca0_v9 *)esi)->f_1;
    if ((uintptr_t)((struct o_10004f10_v366 *)edi) == (uintptr_t)((struct o_10109ca0_v9 *)esi))
    {
        goto L_10109d4a;
    }
    t15 = ((struct o_10109ca0_v9 *)esi)->f_0;
    ((struct o_10004f10_v366 *)edi)->f_0 = (uint8_t)((uint8_t)t15);
    t16 = ((struct o_10109ca0_v9 *)esi)->f_1;
    ((struct o_10004f10_v366 *)edi)[1].f_0 = (uint8_t)((uint8_t)t16);
    eax = ((uint32_t)eax & 0xffffff00u) | t15;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
    esi = (uintptr_t)(&((struct o_10109ca0_v9 *)esi)->f_1);
    edi = (uintptr_t)((((struct o_10004f10_v366 *)edi) + (1)));
L_10109d5a:;
    esi = (uint32_t)esi + 1u;
    edi = (uint32_t)edi + 1u;
    goto L_10109d5c;
L_10109d4a:;
    esi = (uintptr_t)((((struct o_10109ca0_v9 *)esi) + (1)));
    edi = (uintptr_t)((((struct o_10004f10_v366 *)edi) + (2)));
    goto L_10109d5c;
L_10109d52:;
    if ((uintptr_t)((struct o_10004f10_v366 *)edi) != (uintptr_t)((struct o_10109ca0_v9 *)esi))
    {
        t17 = ((struct o_10109ca0_v9 *)esi)->f_0;
        ((struct o_10004f10_v366 *)edi)->f_0 = (uint8_t)((uint8_t)t17);
        edx = ((uint32_t)edx & 0xffffff00u) | t17;
    }
    goto L_10109d5a;
}

#undef fn_1031479c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Decorder(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) GNString_Decorder((uintptr_t)(uintptr_t)(a0), (struct o_10004dd0_v16 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
