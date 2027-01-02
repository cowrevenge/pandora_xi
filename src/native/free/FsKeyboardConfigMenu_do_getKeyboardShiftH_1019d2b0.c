/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d2b0 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"
#include "getKeyboardShiftH_10123640.h"

void FsKeyboardConfigMenu_do_getKeyboardShiftH(struct o_1019cf60_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_1037a1a0.f_0 != 0xffu)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1037a1a0.f_0;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)(&self->p_29);
        edi = (uintptr_t)(&g_1037a1a0);
    L_1019d2c3:;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = getKeyboardShiftH(eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *((uint8_t *)esi) = (uint8_t)((uint8_t)t1);
        if (((struct o_1019d2b0_v9 *)edi)[1].f_0 != 0xffu)
        {
            eax = (t1 & 0xffffff00u) | ((struct o_1019d2b0_v9 *)edi)[1].f_0;
            ecx = t2;
            edx = t3;
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            edi = (uintptr_t)((((struct o_1019d2b0_v9 *)edi) + (1)));
            goto L_1019d2c3;
        }
        eax = (t1 & 0xffffff00u) | ((struct o_1019d2b0_v9 *)edi)[1].f_0;
        ecx = t2;
        edx = t3;
        if (g_1037a1a0.f_0 != 0xffu)
        {
            eax = (eax & 0xffffff00u) | g_1037a1a0.f_0;
            ebx = (uintptr_t)(&g_1037a1a0);
            edi = (uintptr_t)(&g_1037a1a0);
        L_1019d2e9:;
            esi = 0u;
        L_1019d2eb:;
            if ((*(uint8_t *)(edi + esi)) == 0xffu)
            {
                eax = (eax & 0xffffff00u) | (*(uint8_t *)(edi + esi));
                goto L_1019d303;
            }
            eax = (eax & 0xffffff00u) | (*(uint8_t *)(edi + esi));
            *out_eax = eax;
            *out_edx = edx;
            t4 = FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step(eax, 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((int32_t)((uint32_t)esi + 1u)) < 4)
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                esi = (uint32_t)esi + 1u;
                goto L_1019d2eb;
            }
            eax = t4;
            ecx = t5;
            edx = t6;
        L_1019d303:;
            if (((struct o_1019d2b0_v9 *)ebx)[1].f_0 != 0xffu)
            {
                eax = (eax & 0xffffff00u) | ((struct o_1019d2b0_v9 *)ebx)[1].f_0;
                edi = (uintptr_t)((((struct o_1019d2b0_v9 *)ebx) + (1)));
                ebx = (uintptr_t)((((struct o_1019d2b0_v9 *)ebx) + (1)));
                goto L_1019d2e9;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(a0, a1, a2, a3, a4, a5, a6) FsKeyboardConfigMenu_do_getKeyboardShiftH((struct o_1019cf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
