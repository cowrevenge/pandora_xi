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
#define MD5Update(a0, a1, a2, a3, a4, a5, a6, a8) (MD5Update)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8))
#else
extern void MD5Update(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: MD5Final */
#ifdef XI_JUDGE32
#include "MD5Final_100ddf60.h"
#define MD5Final(a0, a1, a2, a4, a5, a6) (MD5Final)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void MD5Final(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t net_md5_of_two_buffers(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10026de0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    struct o_n5276 l_68;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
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
    (MD5Update((uintptr_t)(&l_68), arg3, arg4, 0u, 0u, 0u, 0u, out_edx), 0u);
    l_7c = arg6;
    l_80 = arg5;
    l_84 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = arg5;
    t1 = (MD5Update((uintptr_t)(&l_68), arg5, arg6, 0u, 0u, 0u, 0u, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    l_88 = (uintptr_t)(&l_68);
    (MD5Final((uintptr_t)(&l_68), 0u, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    arg1->f_0 = 0u;
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    arg1->f_c = 0u;
    t3 = l_10;
    t4 = l_c;
    arg1->f_0 = t3;
    t5 = l_8;
    arg1->f_4 = t4;
    t6 = l_4;
    arg1->f_8 = t5;
    arg1->f_c = t6;
    return 0x10u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_md5_of_two_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) net_md5_of_two_buffers((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10026de0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
