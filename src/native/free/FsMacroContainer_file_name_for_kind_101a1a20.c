/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1a20 */
#define XI_TYPED
#include "FsMacroContainer_file_name_for_kind_101a1a20.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "TextInputFiles_McrEntryCtor_101a16e0.h"

uintptr_t FsMacroContainer_file_name_for_kind(struct o_101a1a20_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_100013c0_t3 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    edx = in_edx;
    ebx = 0x14u;
    edi = (uintptr_t)(&self->a_4[0]);
L_101a1a2d:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (TextInputFiles_McrEntryCtor((struct o_101a16e0_0 *)((struct o_101a1a20_v3 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        edx = t1;
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_101a1a20_v3 *)edi) + (1)));
        goto L_101a1a2d;
    }
    edx = t1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (TextInputFiles_McrEntryCtor((struct o_101a16e0_0 *)(&self->f_2048), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (TextInputFiles_McrEntryCtor((struct o_101a16e0_0 *)(&self->f_21d0), &pnx_callee_eax), pnx_callee_eax);
    }
    self->f_0 = (uintptr_t)c_103372f4;
    self->f_1db4 = 0u;
    self->f_1db8 = 0u;
    self->f_1dbc = 0u;
    self->f_1dc0 = 0u;
    self->f_1dc4 = (uint8_t)0u;
    self->f_1dc5 = (uint8_t)0u;
    self->f_235c = (uint8_t)0u;
    self->f_235d = (uint8_t)0u;
    self->f_235e = (uint8_t)0u;
    self->f_235f = (uint8_t)0u;
    eax = (uintptr_t)(&self->p_1dc6);
    ecx = 0x28u;
L_101a1aa6:;
    ((struct o_1018dcb0_v2 *)eax)->f_0 = (uint8_t)0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_1018dcb0_v2 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_101a1aa6;
    }
    eax = (uintptr_t)((((struct o_1018dcb0_v2 *)eax) + (1)));
    if (g_10662db0 != 0)
    {
        ecx = (uintptr_t)g_10662db0;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&self->f_1dbc);
        {
            l_28.f_0 = 0u;
            t3 = ((XI_AT(-48) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)((struct o_1018d640_v6 *)ecx), (uintptr_t)(&self->f_1dbc), 4u, (uintptr_t)c_101a23d0, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_1037aa40), reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        {
            l_28.f_0 = 0u;
            ((XI_AT(-48) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)g_10662db0, (uintptr_t)(&self->p_1dc6), 0x140u, (uintptr_t)c_101a2410, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_1037aa38), reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_edx);
        {
            l_28.f_0 = 0u;
            ((XI_AT(-48) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)g_10662db0, (uintptr_t)(&self->p_1f06), 0x140u, (uintptr_t)c_101a2440, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_1037aa2c), reg_esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    self->f_21c4 = 0xffffffffu;
    return (uintptr_t)self;
}

#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_file_name_for_kind(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroContainer_file_name_for_kind((struct o_101a1a20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
