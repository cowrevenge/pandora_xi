/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntSysChatPrint_100d9b20.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "chat_text_count_display_chars_1018fc40.h"
#include "fn_10314982_10314982.h"
#include "fn_10315210_10315210.h"

uint32_t ntSysChatPrint(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100d9b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100d9b32;
    case 0x100d9b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100d9b3b;
    case 0x100d9b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b51;
    case 0x100d9b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b56;
    case 0x100d9b70u: ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b70;
    case 0x100d9b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b7f;
    case 0x100d9b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b8e;
    case 0x100d9b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9b9d;
    case 0x100d9bacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bac;
    case 0x100d9bbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bbd;
    case 0x100d9bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bce;
    case 0x100d9bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bdd;
    case 0x100d9becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bec;
    case 0x100d9bf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9bf8;
    case 0x100d9c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c04;
    case 0x100d9c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c10;
    case 0x100d9c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c1c;
    case 0x100d9c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c28;
    case 0x100d9c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c34;
    case 0x100d9c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c40;
    case 0x100d9c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c4c;
    case 0x100d9c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c53;
    case 0x100d9c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c5a;
    case 0x100d9c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c66;
    case 0x100d9c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c6d;
    case 0x100d9c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c72;
    case 0x100d9c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-512)); in_ebx = xi_ld32(pnx_sp0 + (-508)); *out_ebx = xi_ld32(pnx_sp0 + (-508)); *out_esi = xi_ld32(pnx_sp0 + (-512)); goto E_100d9c77;
    case 0x100d9c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9c98;
    case 0x100d9ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9ca7;
    case 0x100d9cb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cb2;
    case 0x100d9cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cb6;
    case 0x100d9cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9ccc;
    case 0x100d9cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cd3;
    case 0x100d9cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cd7;
    case 0x100d9cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cdc;
    case 0x100d9cecu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9cec;
    case 0x100d9d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d15;
    case 0x100d9d20u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d20;
    case 0x100d9d34u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-516)); goto E_100d9d34;
    case 0x100d9d44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-516)); goto E_100d9d44;
    case 0x100d9d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d45;
    case 0x100d9d71u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d71;
    case 0x100d9d74u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d74;
    case 0x100d9d77u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d77;
    case 0x100d9d7du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d7d;
    case 0x100d9d8bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d8b;
    case 0x100d9d8fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d8f;
    case 0x100d9d93u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d93;
    case 0x100d9d9cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d9c;
    case 0x100d9d9eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9d9e;
    case 0x100d9da2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9da2;
    case 0x100d9dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9dab;
    case 0x100d9dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9dc6;
    case 0x100d9dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100d9dc8;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) == 0x60u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))));
        goto L_100d9b3b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))));
    E_100d9b32: ;
    if (eax != 0x70u)
    {
        ebx = in_ebx;
        esi = in_esi;
        goto L_100d9dc8;
    }
L_100d9b3b: ;
    E_100d9b3b: ;
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-503), (uint8_t)(0u));
    if (arg2 & 1u)
    {
    E_100d9b51: ;
        xi_st8(pnx_sp0 + (-503), (uint8_t)(0x80u));
    }
    E_100d9b56: ;
    xi_st8(pnx_sp0 + (-502), (uint8_t)(0u));
    if ((uint8_t)arg1 > 0x29u) goto L_100d9c6d;
    E_100d9b70: ;
    switch ((uint32_t)((uint8_t)arg1))
    {
    case 0: goto L_100d9b7f;
    case 1: goto L_100d9b8e;
    case 3: goto L_100d9bce;
    case 4: goto L_100d9bdd;
    case 5: goto L_100d9bec;
    case 6: case 7: goto L_100d9c4c;
    case 8: goto L_100d9c5a;
    case 9: case 10: case 11: goto L_100d9c53;
    case 13: goto L_100d9c10;
    case 14: goto L_100d9c40;
    case 15: goto L_100d9c1c;
    case 16: goto L_100d9c28;
    case 26: goto L_100d9b9d;
    case 27: goto L_100d9bf8;
    case 28: goto L_100d9c34;
    case 33: goto L_100d9c04;
    case 34: goto L_100d9bac;
    case 35: goto L_100d9bbd;
    case 41: goto L_100d9c66;
    case 2: case 12: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 29: case 30: case 31: case 32: case 36: case 37: case 38: case 39: case 40: goto L_100d9c6d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100d9b7f: ;
    E_100d9b7f: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(9u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
L_100d9c77: ;
    E_100d9c77: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(28))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    *out_ebx = ebx;
    *out_eax = arg6;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(28));
    { xi_st32(pnx_sp0 + (-512), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-508), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); t2 = fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), arg6, (uint32_t)(pnx_sp0_src + (uint32_t)(28)), reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x210u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)ebx == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100d9ca7: ;
        if ((uint8_t)arg1 >= 0x22u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    E_100d9cb2: ;
            if ((uint8_t)eax <= 0x23u)
            {
    E_100d9cb6: ;
                xi_st32(pnx_sp0 + (-516), (uint32_t)(0xefu));
                xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); t7 = fn_10315210(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), 0xefu, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), (pnx_sp0_src - 0x20cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                if (t7 == 0u)
                {
                    ecx = t8;
                    edx = t9;
                }
                else
                {
                    eax = t7;
                    ecx = t8;
                    edx = t9;
    E_100d9ccc: ;
                    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) >= 0x2fu)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    E_100d9cd3: ;
                        if ((uint8_t)eax < 0x4du)
                        {
    E_100d9cd7: ;
                            xi_st8(pnx_sp0 + (-503), (uint8_t)(xi_ld8(pnx_sp0 + (-503)) | 0x20u));
                        }
                    }
                }
            }
        }
    }
    else
    {
        eax = t2;
        ecx = t3;
    E_100d9c98: ;
        xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
        { xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); xi_st32(pnx_sp0 + (-508), (uint32_t)(xi_ld32(pnx_sp0 + (-508)))); xi_st32(pnx_sp0 + (-504), (uint32_t)(xi_ld32(pnx_sp0 + (-504)))); xi_st32(pnx_sp0 + (-500), (uint32_t)(xi_ld32(pnx_sp0 + (-500)))); xi_st32(pnx_sp0 + (-496), (uint32_t)(xi_ld32(pnx_sp0 + (-496)))); xi_st32(pnx_sp0 + (-492), (uint32_t)(xi_ld32(pnx_sp0 + (-492)))); xi_st32(pnx_sp0 + (-488), (uint32_t)(xi_ld32(pnx_sp0 + (-488)))); xi_st32(pnx_sp0 + (-484), (uint32_t)(xi_ld32(pnx_sp0 + (-484)))); xi_st32(pnx_sp0 + (-480), (uint32_t)(xi_ld32(pnx_sp0 + (-480)))); xi_st32(pnx_sp0 + (-476), (uint32_t)(xi_ld32(pnx_sp0 + (-476)))); *out_ecx = ecx; chat_text_count_display_chars(in_df, (*out_edx), (pnx_sp0_src - 0x208u), (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), out_ecx, out_edx); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    E_100d9cdc: ;
    if ((uint16_t)arg3 == 0u) goto L_100d9d71;
    E_100d9cec: ;
    xi_st8(pnx_sp0 + (-503), (uint8_t)(xi_ld8(pnx_sp0 + (-503)) | 0x40u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint16_t)arg3));
    *out_eax = (uint16_t)arg3;
    t10 = battle_message_dispatch_by_kind((uint16_t)arg3, arg4, edx, (pnx_sp0_src - 0x20cu), &pnx_callee_eax, out_edx);
    if (t10 == 0u) goto L_100d9dc6;
    eax = t10;
    E_100d9d15: ;
    if (arg5 != 0u)
    {
    E_100d9d20: ;
        xi_st32(pnx_sp0 + (-516), (uint32_t)(in_edi));
        ecx = arg5;
        edi = 5u;
L_100d9d34: ;
    E_100d9d34: ;
        xi_st32(XI_PTR(unsigned char *, 0x10487020u + ecx - arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
        xi_st32(XI_PTR(unsigned char *, 0x10488800u + ecx - arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
        if (edi != 1u)
        {
            ecx = ecx + 4u;
            edi = edi - 1u;
            goto L_100d9d34;
        }
    E_100d9d44: ;
    }
    E_100d9d45: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-504))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x103d3c84u));
    { xi_st32(pnx_sp0 + (-520), (uint32_t)(0u)); XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-504))), (uint32_t)(pnx_sp0_src + (uint32_t)(-504)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), 0x103d3c84u, eax, 1u, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), eax, (pnx_sp0_src - 0x220u), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-508));
    *out_esi = xi_ld32(pnx_sp0 + (-512));
    *out_edi = in_edi;
    return 1u;
L_100d9b8e: ;
    E_100d9b8e: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xau));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9b9d: ;
    E_100d9b9d: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xbu));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bac: ;
    E_100d9bac: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xdcu));
    ebx = in_ebx & 0xffffff00u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bbd: ;
    E_100d9bbd: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xdeu));
    ebx = in_ebx & 0xffffff00u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bce: ;
    E_100d9bce: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xcu));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bdd: ;
    E_100d9bdd: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xdu));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bec: ;
    E_100d9bec: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xeu));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9bf8: ;
    E_100d9bf8: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xd6u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9c04: ;
    E_100d9c04: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xd4u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9c10: ;
    E_100d9c10: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(9u));
    esi = 2u;
L_100d9c72: ;
    E_100d9c72: ;
    xi_st8(pnx_sp0 + (-503), (uint8_t)(xi_ld8(pnx_sp0 + (-503)) | 0x40u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_100d9c77;
L_100d9c1c: ;
    E_100d9c1c: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xdu));
    esi = 2u;
    goto L_100d9c72;
L_100d9c28: ;
    E_100d9c28: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xeu));
    esi = 2u;
    goto L_100d9c72;
L_100d9c34: ;
    E_100d9c34: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xd6u));
    esi = 2u;
    goto L_100d9c72;
L_100d9c40: ;
    E_100d9c40: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xau));
    esi = 2u;
    goto L_100d9c72;
L_100d9c4c: ;
    E_100d9c4c: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xc8u));
    esi = 0u;
    goto L_100d9c72;
L_100d9c53: ;
    E_100d9c53: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xc9u));
    esi = 0u;
    goto L_100d9c72;
L_100d9c5a: ;
    E_100d9c5a: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0xfu));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 1u;
    goto L_100d9c77;
L_100d9c66: ;
    E_100d9c66: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0u));
    ebx = (in_ebx & 0xffffff00u) | 1u;
    esi = 0u;
    goto L_100d9c77;
L_100d9c6d: ;
    E_100d9c6d: ;
    xi_st8(pnx_sp0 + (-504), (uint8_t)(0x79u));
    esi = 0u;
    goto L_100d9c72;
L_100d9d71: ;
    E_100d9d71: ;
    if (esi == 1u) goto L_100d9d7d;
    esi = esi - 1u;
    E_100d9d74: ;
    if (esi != 1u) goto L_100d9dab;
    E_100d9d77: ;
    eax = arg3;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
L_100d9da2: ;
    E_100d9da2: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(edx));
    *out_edx = edx;
    { pnx_callee_eax = eax; (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(edx, in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x208u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    edx = t11;
L_100d9dab: ;
    E_100d9dab: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-504))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    *out_ebx = ebx;
    { pnx_callee_eax = (*out_eax); ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), (uint32_t)(pnx_sp0_src + (uint32_t)(-504)), 0u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x218u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_100d9dc6: ;
    E_100d9dc6: ;
    ebx = xi_ld32(pnx_sp0 + (-508));
    esi = xi_ld32(pnx_sp0 + (-512));
L_100d9dc8: ;
    E_100d9dc8: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = in_edi;
    return 1u;
L_100d9d7d: ;
    E_100d9d7d: ;
    if (xi_ld8(pnx_sp0 + (-500)) == 0u)
    {
        eax = (arg3 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-500));
        ecx = 0u;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
        goto L_100d9da2;
    }
    eax = (arg3 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-500));
    ecx = 0u;
L_100d9d8b: ;
    E_100d9d8b: ;
    if ((uint8_t)eax == 0x3au) goto L_100d9d9e;
    E_100d9d8f: ;
    if ((uint8_t)eax == 0x20u) goto L_100d9d9e;
    E_100d9d93: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x1f3u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x1f3u));
        ecx = ecx + 1u;
        goto L_100d9d8b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x1f3u));
    ecx = ecx + 1u;
    E_100d9d9c: ;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
    goto L_100d9da2;
L_100d9d9e: ;
    E_100d9d9e: ;
    edx = ecx + pnx_sp0_src - 0x1f4u;
    goto L_100d9da2;
    return 0u;
}
