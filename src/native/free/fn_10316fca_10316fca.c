/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316fca.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10316fca_10316fca.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_flush_10318845_10318845.h"
#include "free_freebuf_103187bd_103187bd.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10316fca(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3 == 4u) goto L_10316ffa;
    if (arg4 < 2u) goto L_10316ff5;
    if (arg4 > 0x7fffffffu) goto L_10316ff5;
    if (arg3 == 0u) goto L_10316ffa;
    if (arg3 == 0x40u) goto L_10316ffa;
L_10316ff5: ;
    eax = 0xffffffffu;
L_10317075: ;
    return eax;
L_10316ffa: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = free_lock_file_103171ad(arg1, 0u, in_ebx, edi, in_edx, in_esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = free_flush_10318845(0u, arg1, in_ebx, edi, 0u, in_esi, in_ebx, edi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = free_freebuf_103187bd(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, edx, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (12)) & 0xc2f3u));
    if ((arg3 & 4u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = t7;
        goto L_10317032;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    edx = t7;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(ecx | 4u));
    eax = arg1 + 0x14u;
    ecx = ecx | 4u;
    edi = 2u;
L_1031705e: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    loc_8 = 0u;
L_1031706a: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = free_unlock_file_103171ff(0u, arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = loc_8;
    goto L_10317075;
L_10317032: ;
    if (arg2 != 0u) goto L_10317058;
    *out_eax = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t8 = fn_10312fd6(arg4 & 0xfffffffeu, pnx_esp, &pnx_callee_ecx);
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_10317050;
    }
    eax = t8;
    edx = t9;
    XI_GLOBAL(uint32_t, 0x109b271cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b271cu)) + 1u);
;
    ecx = arg4 & 0xfffffffeu;
    loc_8 = 0xffffffffu;
    goto L_1031706a;
L_10317050: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (12)) | 0x408u));
    ecx = arg4 & 0xfffffffeu;
    edi = arg4 & 0xfffffffeu;
    goto L_1031705e;
L_10317058: ;
    t10 = (ecx & 0xffff00ffu) | (uint8_t)(ecx >> 8u | 5u) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t10));
    eax = arg2;
    ecx = t10;
    edi = arg4 & 0xfffffffeu;
    goto L_1031705e;
    return eax;
}
