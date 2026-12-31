/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1790 */
#define XI_TYPED
#include "net_set_session_key_md5_and_encrypt_100e1790.h"
#include "net_socket_set_nonblocking_with_callback_100d8a20.h"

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
uint32_t net_set_session_key_md5_and_encrypt(struct o_100e1790_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uintptr_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_101513d0_v272 *)(uintptr_t)(xi_my + (-104)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_90;
    uintptr_t l_8c;
    uintptr_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uint32_t l_78;
    uintptr_t l_74;
    uint32_t l_70;
    uint32_t l_6c;
    struct o_101513d0_v272 l_68;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_6c = (uint32_t)in_esi;
    if (arg1 != 0)
    {
        goto L_100e17a3;
    }
    return in_eax & 0xffffff00u;
L_100e17a3:;
    l_70 = (uint32_t)in_edi;
    l_74 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = in_edx;
    t1 = (MD5Init((uintptr_t)(&l_68)), 0u);
    t2 = (uint32_t)(*out_edx);
    l_78 = 0x14u;
    l_7c = (uintptr_t)(&arg1->f_1e8c);
    l_80 = (uintptr_t)(&l_68);
    *out_ecx = (uintptr_t)(&l_68);
    t3 = ((uint32_t)MD5Update(-132, (uintptr_t)(&l_68), (uintptr_t)(&arg1->f_1e8c), 0x14u, 0u, 0u, in_edi, in_esi, out_edx));
    t4 = (*out_ecx);
    l_84 = (uintptr_t)(&l_68);
    *out_eax = ((uint32_t)MD5Final(-136, (uintptr_t)(&l_68), in_edi, in_esi, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = l_10;
    t6 = l_c;
    t7 = l_4;
    arg1->f_1e8c = t5;
    t8 = l_8;
    arg1->f_1e90 = t6;
    arg1->f_1e94 = t8;
    arg1->f_1e88 = t8;
    l_88 = (uintptr_t)c_100e1820;
    l_8c = (uintptr_t)arg1;
    l_90 = arg1->f_0;
    t9 = arg1->f_0;
    arg1->f_1e98 = t7;
    *out_eax = t9;
    t10 = ((XI_AT(-148) net_socket_set_nonblocking_with_callback(0u, (struct o_100d8a20_1 *)t9, (uintptr_t)arg1, (uintptr_t)c_100e1820, (uint32_t)in_edi, (uint32_t)in_esi, (uint32_t)in_edi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t11 = (*out_edx);
    arg1->f_4 = arg2;
    arg1->f_8 = (uint16_t)((uint16_t)arg3);
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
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
#undef l_8c
#undef l_90
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_set_session_key_md5_and_encrypt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) net_set_session_key_md5_and_encrypt((struct o_100e1790_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
