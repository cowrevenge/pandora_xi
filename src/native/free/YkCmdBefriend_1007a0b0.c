/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCmdBefriend_1007a0b0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndMessage_Send_P14FFWCaReplyInfoc_101ffa20.h"

void YkCmdBefriend(uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != 0u) goto L_1007a0d8;
    if ((XI_GLOBAL(uint32_t, 0x1047d4c0u)) != 0u)
    {
        eax = (arg2 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d4c0u));
        edx = in_edx;
        goto L_1007a148;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa2u, cf, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0xa2u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_1007a0d8: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (246672)) == xi_ld32(XI_PTR(unsigned char *, edi) + (24)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
                edx = in_edx;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
                eax = edi + 4u;
                edx = in_edx;
                ebx = in_ebx;
                esi = 0x1047d340u;
L_1007a100: ;
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    goto L_1007a128;
                }
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                if ((uint8_t)ecx == 0u) goto L_1007a124;
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                    goto L_1007a128;
                }
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                if ((uint8_t)ecx != 0u)
                {
                    eax = eax + 2u;
                    esi = esi + 2u;
                    goto L_1007a100;
                }
L_1007a124: ;
                eax = 0u;
L_1007a12d: ;
                if (eax == 0u)
                {
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t3 = (YkWndMessage_Send_P14FFWCaReplyInfoc(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), edi, 1u, in_df, eax, ebx, (XI_GLOBAL(uint32_t, 0x10663ab8u)), edi, esi, eax, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
                    t4 = machine_edx;
                    XI_GLOBAL(uint32_t, 0x1047d4c0u) = (uint8_t)(1u);
;
                    eax = t3;
                    edx = t4;
                }
            }
        }
    }
L_1007a148: ;
    *out_edx = edx;
    return;
L_1007a128: ;
    eax = -cf + 1u - cf;
    goto L_1007a12d;
}
