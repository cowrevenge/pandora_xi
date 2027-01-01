/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd590 */
#define XI_TYPED
#include "net_cipher_encrypt_100dd590.h"
#include "MD5Update_100ddec0.h"

/* not converted yet: net_cipher_encrypt_shared_step_a */
#ifdef XI_JUDGE32
#include "net_cipher_encrypt_shared_step_a_100dca00.h"
#define net_cipher_encrypt_shared_step_a(a0, a1, a2) (net_cipher_encrypt_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void net_cipher_encrypt_shared_step_a(uintptr_t, uintptr_t, uintptr_t);
#endif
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
/* not converted yet: net_cipher_encrypt_shared_step */
#ifdef XI_JUDGE32
#include "net_cipher_encrypt_shared_step_100df780.h"
#define net_cipher_encrypt_shared_step(a0, a1, a2, a3) (net_cipher_encrypt_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void net_cipher_encrypt_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: huffman_encode_buffer */
#ifdef XI_JUDGE32
#include "huffman_encode_buffer_100df7c0.h"
#ifdef XI_STACK
#define huffman_encode_buffer(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(huffman_encode_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define huffman_encode_buffer(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(huffman_encode_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t huffman_encode_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define huffman_encode_buffer(sp, ...) (huffman_encode_buffer)(__VA_ARGS__)
#endif
uintptr_t net_cipher_encrypt(struct o_100dd590_0 *arg4, uint32_t arg5, uintptr_t arg6, struct o_100dd590_3 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n18095 *)(uintptr_t)(xi_my + (-104)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8c;
    uintptr_t l_88;
    uintptr_t l_84;
    uintptr_t l_80;
    struct o_10010020_4 l_7c;
    struct o_10010020_4 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_n18095 l_68;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)arg1;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg3 != 0)
    {
        goto L_100dd5dd;
    }
    if (arg5 == 0x1cu)
    {
        goto L_100dd5dd;
    }
    esi = (uintptr_t)(&arg4->p_1c);
    edi = (uintptr_t)(&arg1->a_1c[0]);
    ecx = (arg5 - 0x1cu) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (arg5 - 0x1cu) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ebx = arg5 - 0x1cu;
L_100dd638:;
    if ((uint32_t)arg2 >= ((uint32_t)ebx + 0x2cu))
    {
        edx = (uint32_t)ebx + 0x2cu;
        goto L_100dd651;
    }
    return 0xffffffffu;
L_100dd5dd:;
    l_7c.f_0 = arg6;
    l_80 = (uint32_t)((uint32_t)arg2 - 0x2cu);
    l_84 = (uintptr_t)(&arg1->a_1c[0]);
    l_88 = (uint32_t)(arg5 - 0x1cu);
    l_8c = (uintptr_t)(&arg4->p_1c);
    *out_edx = in_edx;
    {
        l_78.f_0 = in_edi;
        l_74.f_0 = in_esi;
        l_70.f_0 = in_ebp;
        l_6c.f_0 = in_ebx;
        t1 = ((uint32_t)huffman_encode_buffer(-144, (uint32_t)arg2 - 0x2cu, arg6, (uintptr_t)(&arg4->p_1c), arg5 - 0x1cu, (uintptr_t)(&arg1->a_1c[0]), in_df));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        ecx = t1;
        goto L_100dd624;
    }
    edx = t2;
    l_7c.f_0 = arg6;
    l_80 = (uint32_t)(arg5 - 0x1cu);
    l_84 = (uintptr_t)(&arg4->p_1c);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (net_cipher_encrypt_shared_step((uintptr_t)(&arg4->p_1c), arg5 - 0x1cu, arg6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    return 0xffffffffu;
L_100dd624:;
    t4 = (ecx + (((uint32_t)(((int32_t)(ecx + 7u)) >> 0x1fu)) & 7u)) + 7u;
    *(uint32_t *)&arg1->a_1c[(int32_t)((uint32_t)(((int32_t)t4) >> 3u))] = ecx;
    ebx = ((uint32_t)(((int32_t)t4) >> 3u)) + 4u;
    goto L_100dd638;
L_100dd651:;
    l_7c.f_0 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = (uint32_t)edx;
    t5 = MD5Init((uintptr_t)(&l_68));
    t6 = (uint32_t)(*out_edx);
    l_80 = ebx;
    l_84 = (uintptr_t)(&arg1->a_1c[0]);
    l_88 = (uintptr_t)(&l_68);
    *out_ecx = (uintptr_t)(&l_68);
    t7 = (XI_AT(-140) MD5Update((struct o_100ddec0_0 *)(&l_68), (uintptr_t)(&arg1->a_1c[0]), ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t8 = (*out_ecx);
    l_8c = (uintptr_t)(&l_68);
    MD5Final(-144, (uintptr_t)(&l_68), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = l_10;
    *(uint32_t *)&arg1->a_1c[(int32_t)((uint32_t)ebx)] = t9;
    t10 = l_c;
    *(uint32_t *)&arg1->a_20[(int32_t)((uint32_t)ebx)] = t10;
    t11 = l_8;
    *(uint32_t *)&arg1->a_24[(int32_t)((uint32_t)ebx)] = t11;
    t12 = l_4;
    *(uint32_t *)&arg1->a_28[(int32_t)((uint32_t)ebx)] = t12;
    if (arg3 == 0)
    {
        ebx = (uint32_t)ebx + 0x10u;
    }
    else
    {
        ecx = t11;
        edx = t12;
        ebx = (uint32_t)ebx + 0x10u;
        l_7c.f_0 = ebx;
        l_80 = (uintptr_t)(&arg1->a_1c[0]);
        l_84 = arg3;
        net_cipher_encrypt_shared_step_a(arg3, (uintptr_t)(&arg1->a_1c[0]), ebx);
    }
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    return ((uint32_t)ebx) + 0x1cu;
}

#undef net_cipher_encrypt_shared_step_a
#undef MD5Init
#undef MD5Final
#undef net_cipher_encrypt_shared_step
#undef huffman_encode_buffer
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_cipher_encrypt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) net_cipher_encrypt((struct o_100dd590_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100dd590_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
