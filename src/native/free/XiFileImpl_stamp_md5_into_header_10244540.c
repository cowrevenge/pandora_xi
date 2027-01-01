/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244540 */
#define XI_TYPED
#include "XiFileImpl_stamp_md5_into_header_10244540.h"
#include "MD5Update_100ddec0.h"

/* not converted yet: MD5Init */
#ifdef XI_JUDGE32
#include "MD5Init_100dde90.h"
#define MD5Init(a0) ((uintptr_t)(uint32_t)(MD5Init)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t MD5Init(uintptr_t);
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
void XiFileImpl_stamp_md5_into_header(struct o_10244540_0 *arg1, uintptr_t arg2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n18095 *)(uintptr_t)(xi_my + (-104)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_80;
    struct o_10010020_4 l_7c;
    uintptr_t l_78;
    uint32_t l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_n18095 l_68;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_6c.f_0 = in_esi;
    l_70.f_0 = (uintptr_t)(&l_68);
    (MD5Init((uintptr_t)(&l_68)), 0u);
    l_74 = (uint32_t)((uint32_t)arg2 - 0x18u);
    l_78 = (uintptr_t)(&arg1->p_18);
    l_7c.f_0 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = (uintptr_t)(&arg1->p_18);
    t1 = (XI_AT(-128) MD5Update((struct o_100ddec0_0 *)(&l_68), (uintptr_t)(&arg1->p_18), (uint32_t)arg2 - 0x18u, 0u, 0u, 0u, in_esi, out_edx));
    t2 = (*out_edx);
    l_80.f_0 = (uintptr_t)(&l_68);
    (MD5Final(-132, (uintptr_t)(&l_68), 0u, in_esi, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    t3 = l_10.f_0;
    t4 = l_c.f_0;
    t5 = l_8.f_0;
    arg1->f_8 = t3;
    t6 = l_4.f_0;
    arg1->f_c = t4;
    arg1->f_10 = t5;
    arg1->f_14 = t6;
    return;
}

#undef MD5Init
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_stamp_md5_into_header(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiFileImpl_stamp_md5_into_header((struct o_10244540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
