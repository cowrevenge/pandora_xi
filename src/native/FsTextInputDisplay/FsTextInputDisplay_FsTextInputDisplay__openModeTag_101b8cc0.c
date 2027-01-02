/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8cc0 */
#define XI_TYPED
#include "FsTextInputDisplay_FsTextInputDisplay__openModeTag_101b8cc0.h"
#include "get_font_by_index_101c8c30.h"

void FsTextInputDisplay_FsTextInputDisplay__openModeTag(struct o_101b8cb0_0 *self, uintptr_t arg1, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t esi;
    uint32_t t1;
    struct o_n22371 **t2;
    uintptr_t t3;
    if (((uint32_t)arg1 - 2u) > 0xdu)
    {
        goto L_101b8d2c;
    }
    switch ((uint32_t)arg1 - 2u)
    {
        case 0:
            goto L_101b8cd7;
        case 1:
            goto L_101b8cde;
        case 2:
            goto L_101b8ce5;
        case 3:
            goto L_101b8cec;
        case 4:
            goto L_101b8cf3;
        case 10:
            goto L_101b8cfa;
        case 9:
            goto L_101b8d01;
        case 12:
            goto L_101b8d08;
        case 13:
            goto L_101b8d0f;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 11:
            goto L_101b8d2c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101b8cd7:;
    esi = 0xbu;
L_101b8d14:;
    *out_eax = (uint32_t)arg1 - 2u;
    t2 = (get_font_by_index(0xfu, &pnx_callee_eax), ((struct o_n22371 **)pnx_callee_eax));
    t3 = *(uint32_t *)((unsigned char *)(*t2) - 4 + ((int32_t)esi) * 4);
    self->f_30 = t3;
    return;
L_101b8cde:;
    esi = 0xcu;
    goto L_101b8d14;
L_101b8ce5:;
    esi = 0xdu;
    goto L_101b8d14;
L_101b8cec:;
    esi = 0xeu;
    goto L_101b8d14;
L_101b8cf3:;
    esi = 0xfu;
    goto L_101b8d14;
L_101b8cfa:;
    esi = 0x11u;
    goto L_101b8d14;
L_101b8d01:;
    esi = 0x12u;
    goto L_101b8d14;
L_101b8d08:;
    esi = 0x1eu;
    goto L_101b8d14;
L_101b8d0f:;
    esi = 0x1fu;
    goto L_101b8d14;
L_101b8d2c:;
    self->f_30 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_FsTextInputDisplay__openModeTag(a0, a1, a2, a3) FsTextInputDisplay_FsTextInputDisplay__openModeTag((struct o_101b8cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
