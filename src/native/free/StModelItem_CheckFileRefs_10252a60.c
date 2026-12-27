/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252a60 */
#define XI_TYPED
#include "StModelItem_CheckFileRefs_10252a60.h"

/* not converted yet: XiFileManager_fn_101c4a30 */
#ifdef XI_JUDGE32
#include "XiFileManager_fn_101c4a30_101c4a30.h"
#ifdef XI_STACK
#define XiFileManager_fn_101c4a30(sp, a0, a2, a3) (XiFileManager_fn_101c4a30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_fn_101c4a30(sp, a0, a2, a3) (XiFileManager_fn_101c4a30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_fn_101c4a30(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_fn_101c4a30(sp, ...) (XiFileManager_fn_101c4a30)(__VA_ARGS__)
#endif
uint32_t StModelItem_CheckFileRefs(uint32_t pnx_entry, struct o_102511a0_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252a6a;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252a71;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10252a85;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10252a8b;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252a9c;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252aa2;
        default:
            break;
    }
E_10252a60:;
    if (arg1->f_0_1 & 1u)
    {
    E_10252a6a:;
        if (((int32_t)arg1->f_4) >= 0)
        {
            eax = arg1->f_4;
        E_10252a71:;
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = (XiFileManager_fn_101c4a30(-16, eax, &pnx_callee_ecx, out_edx), 0u);
            t2 = (*out_edx);
            if (((uint8_t)t1) == 0u)
            {
                edx = t2;
                edi = eax + 1u;
                eax = t1;
            }
            else
            {
                edx = t2;
                edi = eax + 1u;
            E_10252a85:;
                t3 = (arg1->f_0_4 & 0xffffff00u) | ((uint8_t)(arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t3;
                eax = t3;
            }
        E_10252a8b:;
            *out_eax = eax;
            t4 = (XiFileManager_fn_101c4a30(-16, eax, &pnx_callee_ecx, out_edx), 0u);
            if (((uint8_t)t4) != 0u)
            {
            E_10252a9c:;
                t5 = (arg1->f_0_4 & 0xffffff00u) | ((uint8_t)(arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t5;
            }
        }
    }
E_10252aa2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}

#undef XiFileManager_fn_101c4a30
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_CheckFileRefs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) StModelItem_CheckFileRefs(((a0) == 0x10252a6au ? 1u : (a0) == 0x10252a71u ? 2u : (a0) == 0x10252a85u ? 3u : (a0) == 0x10252a8bu ? 4u : (a0) == 0x10252a9cu ? 5u : (a0) == 0x10252aa2u ? 6u : 0u), (struct o_102511a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
