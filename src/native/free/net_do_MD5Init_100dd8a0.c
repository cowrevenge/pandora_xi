/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd8a0 */
#define XI_TYPED
#include "net_do_MD5Init_100dd8a0.h"

/* not converted yet: MD5Init */
#ifdef XI_JUDGE32
#include "MD5Init_100dde90.h"
#define MD5Init(a0) (MD5Init)((uint32_t *)(uintptr_t)(a0))
#else
extern void MD5Init(uintptr_t);
#endif
/* not converted yet: MD5Update */
#ifdef XI_JUDGE32
#include "MD5Update_100ddec0.h"
#ifdef XI_STACK
#define MD5Update(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(MD5Update)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define MD5Update(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(MD5Update)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t MD5Update(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define MD5Update(sp, ...) (MD5Update)(__VA_ARGS__)
#endif
/* not converted yet: MD5Final */
#ifdef XI_JUDGE32
#include "MD5Final_100ddf60.h"
#ifdef XI_STACK
#define MD5Final(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(MD5Final)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define MD5Final(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(MD5Final)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t MD5Final(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define MD5Final(sp, ...) (MD5Final)(__VA_ARGS__)
#endif
uint32_t net_do_MD5Init(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint8_t *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uintptr_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_101513d0_v272 *)(uintptr_t)(xi_my + (-104)))
#define l_10 ((uint8_t *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_8c;
    uintptr_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    uint32_t l_6c;
    struct o_101513d0_v272 l_68;
    uint8_t l_10[16];
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_6c = in_ebx;
    if (((int32_t)arg2) >= 16)
    {
        goto L_100dd8b4;
    }
    eax = arg2;
    edx = in_edx;
L_100dd8ad:;
    *out_edx = (uint32_t)edx;
    return eax & 0xffffff00u;
L_100dd8b4:;
    l_70 = (uintptr_t)(&l_68);
    (MD5Init((uintptr_t)(&l_68)), 0u);
    l_74 = arg4;
    l_78 = arg3;
    l_7c = (uintptr_t)(&l_68);
    (((uint32_t)MD5Update(-128, (uintptr_t)(&l_68), arg3, arg4, 0u, ebx, 0u, 0u, out_edx)), 0u);
    l_80 = arg6;
    l_84 = arg5;
    l_88 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = arg5;
    t1 = ((uint32_t)MD5Update(-140, (uintptr_t)(&l_68), arg5, arg6, 0u, ebx, 0u, 0u, out_edx));
    t2 = (uint32_t)(*out_edx);
    l_8c = (uintptr_t)(&l_68);
    *out_edx = t2;
    (((uint32_t)MD5Final(-144, (uintptr_t)(&l_68), 0u, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t3 = (*out_edx);
    eax = 0xfu;
    edx = t3;
    ebx = in_ebx;
L_100dd908:;
    if (l_10[(int32_t)eax] != arg1[(int32_t)eax])
    {
        edx = ((uint32_t)edx & 0xffffff00u) | l_10[(int32_t)eax];
        goto L_100dd8ad;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | l_10[(int32_t)eax];
    ebx = (((uint32_t)ebx) & 0xffffff00u) | arg1[(int32_t)eax];
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100dd908;
    }
    eax = eax - 1u;
    *out_ebx = l_6c;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef MD5Init
#undef MD5Update
#undef MD5Final
#undef l_10
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_do_MD5Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) net_do_MD5Init((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
