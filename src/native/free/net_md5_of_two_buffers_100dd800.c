/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd800 */
#define XI_TYPED
#include "net_md5_of_two_buffers_100dd800.h"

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
uint32_t net_md5_of_two_buffers(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uintptr_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_101513d0_v272 *)(uintptr_t)(xi_my + (-104)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    struct o_101513d0_v272 l_68;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((int32_t)arg2) >= 16)
    {
        goto L_100dd813;
    }
    return 0xffffffffu;
L_100dd813:;
    l_6c = (uintptr_t)(&l_68);
    (MD5Init((uintptr_t)(&l_68)), 0u);
    l_70 = arg4;
    l_74 = arg3;
    l_78 = (uintptr_t)(&l_68);
    (((uint32_t)MD5Update(-124, (uintptr_t)(&l_68), arg3, arg4, 0u, 0u, 0u, 0u, out_edx)), 0u);
    l_7c = arg6;
    l_80 = arg5;
    l_84 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = arg5;
    t1 = ((uint32_t)MD5Update(-136, (uintptr_t)(&l_68), arg5, arg6, 0u, 0u, 0u, 0u, out_edx));
    t2 = (uint32_t)(*out_edx);
    l_88 = (uintptr_t)(&l_68);
    (((uint32_t)MD5Final(-140, (uintptr_t)(&l_68), 0u, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    ((struct o_1000f790_1 *)arg1)->f_0 = 0u;
    ((struct o_1000f790_1 *)arg1)->f_4 = 0u;
    ((struct o_1000f790_1 *)arg1)->f_8 = 0u;
    ((struct o_1000f790_1 *)arg1)->f_c = 0u;
    t3 = l_10;
    t4 = l_c;
    ((struct o_1000f790_1 *)arg1)->f_0 = t3;
    t5 = l_8;
    ((struct o_1000f790_1 *)arg1)->f_4 = t4;
    t6 = l_4;
    ((struct o_1000f790_1 *)arg1)->f_8 = t5;
    ((struct o_1000f790_1 *)arg1)->f_c = t6;
    return 0x10u;
    return 0u;
}

#undef MD5Init
#undef MD5Update
#undef MD5Final
#undef l_10
#undef l_4
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_md5_of_two_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) net_md5_of_two_buffers((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
