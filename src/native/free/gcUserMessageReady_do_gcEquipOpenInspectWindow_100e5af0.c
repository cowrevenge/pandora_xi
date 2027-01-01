/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageReady_do_gcEquipOpenInspectWindow_100e5af0.h"
#include "gcEquipOpenInspectWindow_10134650.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t gcUserMessageReady_do_gcEquipOpenInspectWindow(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100e5b05u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b05;
    case 0x100e5b20u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b20;
    case 0x100e5b34u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b34;
    case 0x100e5b3eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b3e;
    case 0x100e5b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b43;
    case 0x100e5b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b4a;
    case 0x100e5b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b55;
    case 0x100e5b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b7d;
    case 0x100e5b85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5b85;
    case 0x100e5cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5cab;
    case 0x100e5cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5cb6;
    case 0x100e5d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d06;
    case 0x100e5d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d0a;
    case 0x100e5d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d10;
    case 0x100e5d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d26;
    case 0x100e5d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d2e;
    case 0x100e5d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d53;
    case 0x100e5d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d5e;
    case 0x100e5d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d63;
    case 0x100e5d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d6b;
    case 0x100e5d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d7b;
    case 0x100e5d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5d9c;
    case 0x100e5da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5da3;
    case 0x100e5dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5dff;
    case 0x100e5e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5e14;
    case 0x100e5e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100e5e1a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e5e1a;
    }
    ebp = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_100e5b05: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc + 4u)) != xi_ld32(XI_PTR(unsigned char *, ebp + 0x19d20u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc + 4u));
        edx = in_edx;
        goto L_100e5e1a;
    }
    ebx = arg_0xc;
    ebp = ebp + 0x19a54u;
    E_100e5b20: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx + 8u)) != xi_ld32(XI_PTR(unsigned char *, ebp + 0x2c8u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x2c8u));
        edx = in_edx;
        goto L_100e5e1a;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx + 8u));
    E_100e5b34: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u));
    E_100e5b3e: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t1 = gcEquipOpenInspectWindow((*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x6cu), out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    E_100e5b43: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + 0xau)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0xau));
        goto L_100e5b7d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0xau));
    E_100e5b4a: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + 0xeu)) >= 0x10u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0xeu));
        goto L_100e5e1a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0xeu));
    E_100e5b55: ;
    xi_st32(XI_PTR(unsigned char *, ebp + (uint8_t)eax * 0x24u + 0x88u), (uint32_t)((uint8_t)eax));
    t4 = xi_ld8(XI_PTR(unsigned char *, ebx + 0xeu));
    xi_st16(XI_PTR(unsigned char *, ebp + t4 * 0x24u + 0x8cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xcu))));
    edx = (uint8_t)eax * 9u;
    eax = t4 * 9u;
L_100e5e14: ;
    E_100e5e14: ;
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2d0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u)) + 1u));
L_100e5e1a: ;
    E_100e5e1a: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e5b7d: ;
    E_100e5b7d: ;
    if ((uint8_t)eax != 1u) goto L_100e5d06;
    E_100e5b85: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x22u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d4u), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x23u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d5u), (uint8_t)((uint8_t)t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x24u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d6u), (uint8_t)((uint8_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x25u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d7u), (uint8_t)((uint8_t)t8));
    t9 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x26u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d8u), (uint8_t)((uint8_t)t9));
    t10 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x27u));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2d9u), (uint8_t)((uint8_t)t10));
    t11 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x28u));
    t12 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x2dau));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2dau), (uint8_t)((uint8_t)(((t11 ^ t12) & 1u) ^ t12)));
    xi_st8(XI_PTR(unsigned char *, ebp + 0x2dau), (uint8_t)((uint8_t)(((xi_ld8(XI_PTR(unsigned char *, ebx + 0x28u)) ^ t12) & 2u) ^ ((t11 ^ t12) & 1u) ^ t12)));
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x10u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2dcu), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2e0u), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2e4u), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2e8u), (uint32_t)(t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x20u));
    t18 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x2ecu));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2ecu), (uint16_t)((uint16_t)(((t17 ^ t18) & 0xfu) ^ t18)));
    t19 = (xi_ld8(XI_PTR(unsigned char *, ebx + 0x20u)) ^ t18) & 0xf0u;
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2ecu), (uint16_t)((uint16_t)(t19 ^ ((t17 ^ t18) & 0xfu) ^ t18)));
    t20 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x21u));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2ecu), (uint16_t)((t20 & 0xfu) << 8u ^ ((t19 ^ ((t17 ^ t18) & 0xfu) ^ t18) & 0xf0ffu)));
    t21 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x20u));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2ecu), (uint16_t)((uint16_t)(((t20 << 8u ^ ((t19 ^ ((t17 ^ t18) & 0xfu) ^ t18) & 0xf0ffu) ^ t21) & 0xfffu) ^ t21)));
    t22 = xi_ld16(XI_PTR(unsigned char *, ebx + 0xeu));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2eeu), (uint16_t)((uint16_t)t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x2cu));
    t24 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x2f4u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2f0u), (uint32_t)(t23));
    t25 = xi_ld8(XI_PTR(unsigned char *, ebx + 0x30u));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2f4u), (uint16_t)((uint16_t)(((t25 ^ t24) & 1u) ^ t24)));
    t26 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x32u));
    xi_st16(XI_PTR(unsigned char *, ebp + 0x2f6u), (uint16_t)((uint16_t)t26));
    t27 = (xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebp + 0x2d0u)) | 0x80u);
    xi_st32(XI_PTR(unsigned char *, ebp + 0x2d0u), (uint32_t)(t27));
    if ((xi_ld8(XI_PTR(unsigned char *, ebx + 0x30u)) & 2u) == 0u)
    {
        eax = ((((t19 | t21 | t22 | t24) & 0xffff0000u) | t26) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + 0x30u));
        edx = ((t25 ^ t24) & 1u) ^ (((t19 | t21 | t22) & 0xffff0000u) | t24);
        goto L_100e5e1a;
    }
    edx = ((t25 ^ t24) & 1u) ^ (((t19 | t21 | t22) & 0xffff0000u) | t24);
    E_100e5cab: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
        goto L_100e5e1a;
    }
    E_100e5cb6: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x38u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t29 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x3cu));
    xi_st16(pnx_sp0 + (-76), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0x34u))));
    t30 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x40u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    t31 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x48u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
    *out_ebx = ebx;
    *out_eax = t32;
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); t33 = system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t34 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t34;
    return (t33 & 0xffffff00u) | 1u;
L_100e5d06: ;
    E_100e5d06: ;
    if ((uint8_t)eax != 2u) goto L_100e5d63;
    E_100e5d0a: ;
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    edx = edx & 0xffffff00u;
L_100e5d10: ;
    E_100e5d10: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx + (uint8_t)arg_0xc * 2u + 0xcu)) == 0u) goto L_100e5e14;
    ecx = (uint8_t)arg_0xc;
    E_100e5d26: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + ecx + 0x1cu)) >= 0x10u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + ecx + 0x1cu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + ecx + 0x1cu));
    E_100e5d2e: ;
        xi_st32(XI_PTR(unsigned char *, ebp + (uint8_t)eax * 0x24u + 0x88u), (uint32_t)((uint8_t)eax));
        t35 = xi_ld8(XI_PTR(unsigned char *, ebx + ecx + 0x1cu));
        xi_st16(XI_PTR(unsigned char *, ebp + t35 * 0x24u + 0x8cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + ecx * 2u + 0xcu))));
        eax = t35 * 9u;
    }
    E_100e5d53: ;
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)((uint8_t)edx + 1u)) << 0);
    if ((uint8_t)((uint8_t)edx + 1u) < 8u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
        goto L_100e5d10;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
    E_100e5d5e: ;
    goto L_100e5e14;
L_100e5d63: ;
    E_100e5d63: ;
    if ((uint8_t)eax != 3u) goto L_100e5e1a;
    E_100e5d6b: ;
    t36 = xi_ld8(XI_PTR(unsigned char *, ebx + 0xbu));
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    if ((uint8_t)t36 == 0u)
    {
        eax = (eax & 0xffffff00u) | t36;
        goto L_100e5e14;
    }
L_100e5d7b: ;
    E_100e5d7b: ;
    t37 = ebx + (uint8_t)arg_0xc * 0x1cu;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t37));
    if (xi_ld16(XI_PTR(unsigned char *, ebx + (uint8_t)arg_0xc * 0x1cu + 0xcu)) == 0u)
    {
        eax = (uint8_t)arg_0xc;
        edx = (uint8_t)arg_0xc * 8u - (uint8_t)arg_0xc;
        goto L_100e5e14;
    }
    eax = (uint8_t)arg_0xc;
    ecx = t37;
    edx = (uint8_t)arg_0xc * 8u - (uint8_t)arg_0xc;
    loc_58 = t37;
    E_100e5d9c: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0xeu)) >= 0x10u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0xeu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0xeu));
    E_100e5da3: ;
        xi_st32(XI_PTR(unsigned char *, ebp + (uint8_t)eax * 0x24u + 0x88u), (uint32_t)((uint8_t)eax));
        xi_st16(XI_PTR(unsigned char *, ebp + xi_ld8(XI_PTR(unsigned char *, ecx + 0xeu)) * 0x24u + 0x8cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0xcu))));
        edi = ebp + xi_ld8(XI_PTR(unsigned char *, loc_58 + 0xeu)) * 0x24u + 0x90u;
        eax = 0u;
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t38 = xi_ld8(XI_PTR(unsigned char *, loc_58 + 0xeu));
        esi = loc_58 + 0x10u;
        edi = ebp + t38 * 0x24u + 0x90u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = t38 + 4u;
        edx = t38 * 9u + 0x24u;
    }
    E_100e5dff: ;
    t39 = (uint8_t)arg_0xc;
    t40 = xi_ld8(XI_PTR(unsigned char *, ebx + 0xbu));
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)(t39 + 1u)) << 0);
    if ((uint8_t)(t39 + 1u) < (uint8_t)t40) goto L_100e5d7b;
    eax = (eax & 0xffffff00u) | (uint8_t)(t39 + 1u);
    goto L_100e5e14;
    return 0u;
}
