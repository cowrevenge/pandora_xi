/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_cipher_encrypt_100dd590.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "huffman_encode_buffer_100df7c0.h"
#include "net_cipher_encrypt_shared_step_100df780.h"

uint32_t net_cipher_encrypt(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    esi = arg4;
    edi = arg1;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (arg3 != 0u) goto L_100dd5dd;
    if (arg5 == 0x1cu) goto L_100dd5dd;
    esi = arg4 + 0x1cu;
    edi = arg1 + 0x1cu;
    ecx = (arg5 - 0x1cu) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg5 - 0x1cu & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    ebx = arg5 - 0x1cu;
L_100dd638: ;
    if (arg2 >= ebx + 0x2cu)
    {
        edx = ebx + 0x2cu;
        goto L_100dd651;
    }
    return 0xffffffffu;
L_100dd5dd: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2 - 0x2cu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg5 - 0x1cu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg4 + 0x1cu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-104)));
    t1 = huffman_encode_buffer(arg3, arg4 + 0x1cu, arg5 - 0x1cu, arg1 + 0x1cu, arg2 - 0x2cu, in_df);
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t1;
        goto L_100dd624;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg5 - 0x1cu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg4 + 0x1cu));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-120)));
    t3 = (net_cipher_encrypt_shared_step(arg4 + 0x1cu, arg5 - 0x1cu, arg6, &pnx_callee_eax), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return 0xffffffffu;
L_100dd624: ;
    t4 = ecx + ((uint32_t)((int32_t)(ecx + 7u) >> 0x1fu) & 7u) + 7u;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)t4 >> 3u) + 0x1cu), (uint32_t)(ecx));
    ebx = (uint32_t)((int32_t)t4 >> 3u) + 4u;
    goto L_100dd638;
L_100dd651: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t5 = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x1cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-124)));
    t7 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg1 + 0x1cu, ebx, 0u, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-136)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), edi, edx, esi, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1 + ebx + 0x1cu), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1 + ebx + 0x20u), (uint32_t)(t10));
    t11 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1 + ebx + 0x24u), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1 + ebx + 0x28u), (uint32_t)(t12));
    if (arg3 == 0u)
    {
        ebx = ebx + 0x10u;
    }
    else
    {
        ecx = t11;
        edx = t12;
        ebx = ebx + 0x10u;
        xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1 + 0x1cu));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-112)));
        pnx_gcall(0x100dca00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1 + 0x1cu), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return ebx + 0x1cu;
    return 0u;
}
