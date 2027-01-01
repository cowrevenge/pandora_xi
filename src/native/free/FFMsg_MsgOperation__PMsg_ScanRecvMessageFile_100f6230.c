/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6230 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_ScanRecvMessageFile_100f6230.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

/* not converted yet: FFMsg_MsgOperation_scanMessageFile */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_scanMessageFile_100f5f70.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_scanMessageFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_scanMessageFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define FFMsg_MsgOperation_scanMessageFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_scanMessageFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_scanMessageFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_scanMessageFile(sp, ...) (FFMsg_MsgOperation_scanMessageFile)(__VA_ARGS__)
#endif
uint32_t FFMsg_MsgOperation__PMsg_ScanRecvMessageFile(uint32_t pnx_entry, struct o_100f6230_1 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f623e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f625e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f627b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6283;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6288;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6292;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6298;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_lnowin *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f62b0;
        default:
            break;
    }
    if (arg2 != 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_100f623e:;
        edi = (uintptr_t)(&arg1->p_c48);
        eax = 0u;
        ecx = 0x80u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)(&arg1->p_c48);
        t1 = sqPlayOnlineGetDirectoryName((void *)((struct x_menu_lnowin *)(*out_ecx)), (*out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_100f625e:;
        arg1->f_c8 = (uint16_t)0u;
        arg1->f_ca = (uint16_t)0u;
        arg1->f_cc = (uint8_t)0u;
    }
E_100f627b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((uint32_t)FFMsg_MsgOperation_scanMessageFile(-16, 0x0u, (uintptr_t)arg1, arg2, (uint32_t)(*out_ebp), reg_ebx, (*out_edi), (uint32_t)(*out_esi), in_sf, (uint32_t)(*out_ebp), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100f6283:;
    if (((uint32_t)eax) == 0x17u)
    {
    E_100f6288:;
        if (arg1->f_cc == 0u)
        {
        E_100f6292:;
            if (arg1->f_0 != 0)
            {
                ecx = (uintptr_t)arg1->f_0;
            E_100f6298:;
                t6 = arg1->f_c8;
                ((struct o_1005e360_v2 *)ecx)->f_a = (uint16_t)((uint16_t)t6);
                t7 = arg1->f_ca;
                arg1->f_0->f_10 = (uint16_t)((uint16_t)t7);
                edx = (((uint32_t)edx | t6) & 0xffff0000u) | t7;
            }
        }
    }
E_100f62b0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef FFMsg_MsgOperation_scanMessageFile
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_ScanRecvMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) FFMsg_MsgOperation__PMsg_ScanRecvMessageFile(((a0) == 0x100f623eu ? 1u : (a0) == 0x100f625eu ? 2u : (a0) == 0x100f627bu ? 3u : (a0) == 0x100f6283u ? 4u : (a0) == 0x100f6288u ? 5u : (a0) == 0x100f6292u ? 6u : (a0) == 0x100f6298u ? 7u : (a0) == 0x100f62b0u ? 8u : 0u), (struct o_100f6230_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
