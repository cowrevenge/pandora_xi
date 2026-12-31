/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_ver_print_matching_lines_10080140.h"
#include "ChatLog_AddFormattedMessage_10077e30.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "fn_10311ef0_10311ef0.h"

uint32_t cmd_ver_print_matching_lines(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u) goto L_10080153;
    return 0u;
L_10080153: ;
    if ((uint16_t)arg3 != 0u) goto L_10080161;
    return 0u;
L_10080161: ;
    if (arg2 != 0u) goto L_1008016f;
    return 0u;
L_1008016f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0u) goto L_1008017a;
    return 0u;
L_1008017a: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578158u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, t1) + (409668)), 1u), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057815cu))) + (409668));
    t5 = (FsBufferedLog_setBlockMode(t4, 1u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) < 0)
    {
        edx = t7;
        ebp = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        ebp = 0u;
        esi = arg1;
L_100801ab: ;
        t8 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (22));
        if ((uint16_t)(t8 & arg4) != 0u)
        {
            eax = t8;
            edx = t8 & arg4;
        }
        else
        {
            eax = t8;
            edx = t8 & arg4;
            if ((uint16_t)(eax & arg3) == 0u)
            {
                eax = eax & arg3;
            }
            else
            {
                eax = eax & arg3;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t9 = fn_10311ef0(0u, esi, arg2, eax, in_edi, edx, esi, eax, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0u)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    *out_ebx = arg2;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t12 = ChatLog_AddFormattedMessage(esi, 0u, 0u, 0u, ebp, (*out_ebx), in_edi, esi, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                    ebp = ebp + 1u;
                }
            }
        }
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (44)) >= 0)
        {
            esi = esi + 0x18u;
            goto L_100801ab;
        }
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578158u));
    *out_edx = edx;
    t15 = (XI_GLOBAL(uint32_t, 0x10578158u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, t15) + (409668)), 0u), 0u);
    t17 = (*out_edx);
    (FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057815cu))) + (409668)), 0u), 0u);
    *out_ebx = in_ebx;
    return ebp;
    return eax;
}
